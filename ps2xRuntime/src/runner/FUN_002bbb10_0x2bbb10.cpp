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

// Function: FUN_002bbb10
// Address: 0x2bbb10 - 0x2bbb30
void FUN_002bbb10_0x2bbb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bbb10_0x2bbb10");
#endif

    ctx->pc = 0x2bbb10u;

    // 0x2bbb10: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bbb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bbb14: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x2bbb14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x2bbb18: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x2bbb18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2bbb1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bbb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bbb20: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2bbb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2bbb24: 0x90837d2d  lbu         $v1, 0x7D2D($a0)
    ctx->pc = 0x2bbb24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32045)));
    // 0x2bbb28: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBB28u;
        // 0x2bbb2c: 0xc3100a  movz        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBB30u;
}
