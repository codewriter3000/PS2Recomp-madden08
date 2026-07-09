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

// Function: sub_002C7C58
// Address: 0x2c7c58 - 0x2c7c90
void sub_002C7C58_0x2c7c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7C58_0x2c7c58");
#endif

    ctx->pc = 0x2c7c58u;

    // 0x2c7c58: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2c7c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c7c5c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2c7c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x2c7c60: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2c7c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c7c64: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x2c7c64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x2c7c68: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2c7c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c7c6c: 0xac470008  sw          $a3, 0x8($v0)
    ctx->pc = 0x2c7c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 7));
    // 0x2c7c70: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2c7c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c7c74: 0xac68000c  sw          $t0, 0xC($v1)
    ctx->pc = 0x2c7c74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 8));
    // 0x2c7c78: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2c7c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c7c7c: 0xac490010  sw          $t1, 0x10($v0)
    ctx->pc = 0x2c7c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 9));
    // 0x2c7c80: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2c7c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c7c84: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C84u;
        // 0x2c7c88: 0xac6a0014  sw          $t2, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7C8Cu;
    // 0x2c7c8c: 0x0  nop
    ctx->pc = 0x2c7c8cu;
    // NOP
}
