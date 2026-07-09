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

// Function: sub_00632158
// Address: 0x632158 - 0x632178
void sub_00632158_0x632158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00632158_0x632158");
#endif

    ctx->pc = 0x632158u;

    // 0x632158: 0x3c0200f1  lui         $v0, 0xF1
    ctx->pc = 0x632158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)241 << 16));
    // 0x63215c: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x63215cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x632160: 0x3442c71d  ori         $v0, $v0, 0xC71D
    ctx->pc = 0x632160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50973);
    // 0x632164: 0x346338e4  ori         $v1, $v1, 0x38E4
    ctx->pc = 0x632164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14564);
    // 0x632168: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x632168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x63216c: 0x3e00008  jr          $ra
    ctx->pc = 0x63216Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63216Cu;
        // 0x632170: 0xac830020  sw          $v1, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63216Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632174u;
    // 0x632174: 0x0  nop
    ctx->pc = 0x632174u;
    // NOP
}
