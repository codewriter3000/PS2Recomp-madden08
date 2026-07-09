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

// Function: FUN_0018cd48
// Address: 0x18cd48 - 0x18cd68
void FUN_0018cd48_0x18cd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018cd48_0x18cd48");
#endif

    ctx->pc = 0x18cd48u;

    // 0x18cd48: 0x8f83d670  lw          $v1, -0x2990($gp)
    ctx->pc = 0x18cd48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18cd4c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18CD4Cu;
    {
        const bool branch_taken_0x18cd4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD4Cu;
        // 0x18cd50: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cd4c) {
            ctx->pc = 0x18CD60u;
            goto label_18cd60;
        }
    }
    ctx->pc = 0x18CD54u;
    // 0x18cd54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18cd58: 0x4100b  movn        $v0, $zero, $a0
    ctx->pc = 0x18cd58u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x18cd5c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x18cd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_18cd60:
    // 0x18cd60: 0x3e00008  jr          $ra
    ctx->pc = 0x18CD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CD68u;
}
