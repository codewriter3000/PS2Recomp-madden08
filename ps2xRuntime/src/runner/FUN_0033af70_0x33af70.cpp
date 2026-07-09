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

// Function: FUN_0033af70
// Address: 0x33af70 - 0x33af98
void FUN_0033af70_0x33af70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033af70_0x33af70");
#endif

    ctx->pc = 0x33af70u;

    // 0x33af70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33af70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x33af74: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33af74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33af78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33af78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x33af7c: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x33af7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x33af80: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x33af80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x33af84: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x33af84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x33af88: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x33af88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x33af8c: 0xa4800014  sh          $zero, 0x14($a0)
    ctx->pc = 0x33af8cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x33af90: 0x3e00008  jr          $ra
    ctx->pc = 0x33AF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AF90u;
        // 0x33af94: 0xa4800016  sh          $zero, 0x16($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AF98u;
}
