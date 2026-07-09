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

// Function: FUN_001b5438
// Address: 0x1b5438 - 0x1b5470
void FUN_001b5438_0x1b5438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b5438_0x1b5438");
#endif

    ctx->pc = 0x1b5438u;

    // 0x1b5438: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1b5438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1b543c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1b543cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b5440: 0x2463eff8  addiu       $v1, $v1, -0x1008
    ctx->pc = 0x1b5440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963192));
    // 0x1b5444: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1b5444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b5448: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x1b5448u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x93F01Cu));
    // 0x1b544c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b544cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b5450: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1b5450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1b5454: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1b5454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1b5458: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b5458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1b545c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b545cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b5460: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1b5460u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5464: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b5464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5468: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5468u;
        // 0x1b546c: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5470u;
}
