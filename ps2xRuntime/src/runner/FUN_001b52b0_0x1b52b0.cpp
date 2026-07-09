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

// Function: FUN_001b52b0
// Address: 0x1b52b0 - 0x1b52e0
void FUN_001b52b0_0x1b52b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b52b0_0x1b52b0");
#endif

    ctx->pc = 0x1b52b0u;

    // 0x1b52b0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b52b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b52b4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1b52b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b52b8: 0x2442eff8  addiu       $v0, $v0, -0x1008
    ctx->pc = 0x1b52b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b52bc: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1b52bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x93F008u));
    // 0x1b52c0: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x1b52c0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x93F00Cu));
    // 0x1b52c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b52c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b52c8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1b52c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b52cc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1b52ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b52d0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x1b52d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b52d4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1b52d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1b52d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B52D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B52DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B52D8u;
        // 0x1b52dc: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B52D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B52E0u;
}
