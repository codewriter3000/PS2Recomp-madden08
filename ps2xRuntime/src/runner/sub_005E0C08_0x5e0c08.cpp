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

// Function: sub_005E0C08
// Address: 0x5e0c08 - 0x5e0c28
void sub_005E0C08_0x5e0c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0C08_0x5e0c08");
#endif

    ctx->pc = 0x5e0c08u;

    // 0x5e0c08: 0x8f859a24  lw          $a1, -0x65DC($gp)
    ctx->pc = 0x5e0c08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0c0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e0c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e0c10: 0x822004  sllv        $a0, $v0, $a0
    ctx->pc = 0x5e0c10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x5e0c14: 0x8ca30044  lw          $v1, 0x44($a1)
    ctx->pc = 0x5e0c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x5e0c18: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5e0c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5e0c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0C1Cu;
        // 0x5e0c20: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0C24u;
    // 0x5e0c24: 0x0  nop
    ctx->pc = 0x5e0c24u;
    // NOP
}
