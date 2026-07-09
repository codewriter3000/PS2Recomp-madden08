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

// Function: FUN_0046dcf8
// Address: 0x46dcf8 - 0x46dd40
void FUN_0046dcf8_0x46dcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046dcf8_0x46dcf8");
#endif

    switch (ctx->pc) {
        case 0x46dd08u: goto label_46dd08;
        case 0x46dd10u: goto label_46dd10;
        case 0x46dd18u: goto label_46dd18;
        case 0x46dd30u: goto label_46dd30;
        default: break;
    }

    ctx->pc = 0x46dcf8u;

    // 0x46dcf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46dcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46dcfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46dcfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46dd00: 0xc120878  jal         func_4821E0
    ctx->pc = 0x46DD00u;
    SET_GPR_U32(ctx, 31, 0x46DD08u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x46DD00u, 0x46DD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD08u;
label_46dd08:
    // 0x46dd08: 0xc1eedb6  jal         func_7BB6D8
    ctx->pc = 0x46DD08u;
    SET_GPR_U32(ctx, 31, 0x46DD10u);
    ctx->pc = 0x46DD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DD08u;
    // 0x46dd0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB6D8u, 0x46DD08u, 0x46DD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD10u;
label_46dd10:
    // 0x46dd10: 0xc1f8020  jal         func_7E0080
    ctx->pc = 0x46DD10u;
    SET_GPR_U32(ctx, 31, 0x46DD18u);
    ctx->pc = 0x7E0080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0080u, 0x46DD10u, 0x46DD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD18u;
label_46dd18:
    // 0x46dd18: 0x938281d1  lbu         $v0, -0x7E2F($gp)
    ctx->pc = 0x46dd18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934993)));
    // 0x46dd1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46DD1Cu;
    {
        const bool branch_taken_0x46dd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DD1Cu;
        // 0x46dd20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46dd1c) {
            ctx->pc = 0x46DD38u;
            goto label_46dd38;
        }
    }
    ctx->pc = 0x46DD24u;
    // 0x46dd24: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x46dd24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x46dd28: 0xc1ee6f6  jal         func_7B9BD8
    ctx->pc = 0x46DD28u;
    SET_GPR_U32(ctx, 31, 0x46DD30u);
    ctx->pc = 0x46DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DD28u;
    // 0x46dd2c: 0x24842520  addiu       $a0, $a0, 0x2520 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9BD8u, 0x46DD28u, 0x46DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD30u;
label_46dd30:
    // 0x46dd30: 0xa38081d1  sb          $zero, -0x7E2F($gp)
    ctx->pc = 0x46dd30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934993), (uint8_t)GPR_U32(ctx, 0));
    // 0x46dd34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46dd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46dd38:
    // 0x46dd38: 0x3e00008  jr          $ra
    ctx->pc = 0x46DD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DD38u;
        // 0x46dd3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DD40u;
}
