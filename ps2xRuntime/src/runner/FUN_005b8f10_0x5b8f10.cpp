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

// Function: FUN_005b8f10
// Address: 0x5b8f10 - 0x5b8f40
void FUN_005b8f10_0x5b8f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b8f10_0x5b8f10");
#endif

    ctx->pc = 0x5b8f10u;

    // 0x5b8f10: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x5b8f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5b8f14: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x5b8f14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x5b8f18: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x5b8f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5b8f1c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5b8f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5b8f20: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5b8f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5b8f24: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x5b8f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x5b8f28: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5b8f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5b8f2c: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x5b8f2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x5b8f30: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5b8f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5b8f34: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x5b8f34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x5b8f38: 0x3e00008  jr          $ra
    ctx->pc = 0x5B8F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B8F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8F38u;
        // 0x5b8f3c: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B8F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B8F40u;
}
