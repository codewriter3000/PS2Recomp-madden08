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

// Function: sub_00780E00
// Address: 0x780e00 - 0x780e20
void sub_00780E00_0x780e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00780E00_0x780e00");
#endif

    ctx->pc = 0x780e00u;

    // 0x780e00: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x780e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x780e04: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x780e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x780e08: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x780e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x780e0c: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x780e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x780e10: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x780e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x780e14: 0x3e00008  jr          $ra
    ctx->pc = 0x780E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780E14u;
        // 0x780e18: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780E1Cu;
    // 0x780e1c: 0x0  nop
    ctx->pc = 0x780e1cu;
    // NOP
}
