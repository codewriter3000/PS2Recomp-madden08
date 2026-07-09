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

// Function: sub_005B5CB8
// Address: 0x5b5cb8 - 0x5b5ce0
void sub_005B5CB8_0x5b5cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B5CB8_0x5b5cb8");
#endif

    ctx->pc = 0x5b5cb8u;

    // 0x5b5cb8: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x5b5cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5b5cbc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5b5cbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5b5cc0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5b5cc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5b5cc4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5b5cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5b5cc8: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x5b5cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x5b5ccc: 0x2463d638  addiu       $v1, $v1, -0x29C8
    ctx->pc = 0x5b5cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956600));
    // 0x5b5cd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b5cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b5cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B5CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5CD4u;
        // 0x5b5cd8: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5CDCu;
    // 0x5b5cdc: 0x0  nop
    ctx->pc = 0x5b5cdcu;
    // NOP
}
