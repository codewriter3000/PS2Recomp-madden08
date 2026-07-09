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

// Function: FUN_005c0c80
// Address: 0x5c0c80 - 0x5c0ca8
void FUN_005c0c80_0x5c0c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c0c80_0x5c0c80");
#endif

    ctx->pc = 0x5c0c80u;

    // 0x5c0c80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5c0c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5c0c84: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5c0c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c0c88: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5c0c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5c0c8c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5c0c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c0c90: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x5c0c90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x5c0c94: 0xa4830018  sh          $v1, 0x18($a0)
    ctx->pc = 0x5c0c94u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x5c0c98: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x5c0c98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x5c0c9c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x5c0c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x5c0ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0CA0u;
        // 0x5c0ca4: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0CA8u;
}
