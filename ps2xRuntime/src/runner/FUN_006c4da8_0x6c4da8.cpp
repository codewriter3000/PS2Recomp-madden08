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

// Function: FUN_006c4da8
// Address: 0x6c4da8 - 0x6c4dc8
void FUN_006c4da8_0x6c4da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c4da8_0x6c4da8");
#endif

    ctx->pc = 0x6c4da8u;

    // 0x6c4da8: 0x2482ffac  addiu       $v0, $a0, -0x54
    ctx->pc = 0x6c4da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967212));
    // 0x6c4dac: 0x2c42008e  sltiu       $v0, $v0, 0x8E
    ctx->pc = 0x6c4dacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)142) ? 1 : 0);
    // 0x6c4db0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C4DB0u;
    {
        const bool branch_taken_0x6c4db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4DB0u;
        // 0x6c4db4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4db0) {
            ctx->pc = 0x6C4DC0u;
            goto label_6c4dc0;
        }
    }
    ctx->pc = 0x6C4DB8u;
    // 0x6c4db8: 0x388200b7  xori        $v0, $a0, 0xB7
    ctx->pc = 0x6c4db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)183);
    // 0x6c4dbc: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x6c4dbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6c4dc0:
    // 0x6c4dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C4DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4DC0u;
        // 0x6c4dc4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4DC8u;
}
