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

// Function: FUN_00454d28
// Address: 0x454d28 - 0x454d68
void FUN_00454d28_0x454d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00454d28_0x454d28");
#endif

    switch (ctx->pc) {
        case 0x454d5cu: goto label_454d5c;
        default: break;
    }

    ctx->pc = 0x454d28u;

    // 0x454d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x454d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x454d2c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x454d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454d30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x454d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x454d34: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x454d34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x454d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x454d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x454d3c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x454D3Cu;
    {
        const bool branch_taken_0x454d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454D3Cu;
        // 0x454d40: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454d3c) {
            ctx->pc = 0x454D4Cu;
            goto label_454d4c;
        }
    }
    ctx->pc = 0x454D44u;
    // 0x454d44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x454D44u;
    {
        const bool branch_taken_0x454d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454D44u;
        // 0x454d48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454d44) {
            ctx->pc = 0x454D54u;
            goto label_454d54;
        }
    }
    ctx->pc = 0x454D4Cu;
label_454d4c:
    // 0x454d4c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x454d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x454d50: 0x2444f128  addiu       $a0, $v0, -0xED8
    ctx->pc = 0x454d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963496));
label_454d54:
    // 0x454d54: 0xc115378  jal         func_454DE0
    ctx->pc = 0x454D54u;
    SET_GPR_U32(ctx, 31, 0x454D5Cu);
    ctx->pc = 0x454D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454D54u;
    // 0x454d58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454DE0u, 0x454D54u, 0x454D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454D5Cu;
label_454d5c:
    // 0x454d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x454d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x454d60: 0x3e00008  jr          $ra
    ctx->pc = 0x454D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454D60u;
        // 0x454d64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454D68u;
}
