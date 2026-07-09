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

// Function: sub_007BCF20
// Address: 0x7bcf20 - 0x7bcf40
void sub_007BCF20_0x7bcf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BCF20_0x7bcf20");
#endif

    ctx->pc = 0x7bcf20u;

    // 0x7bcf20: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7bcf20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7bcf24: 0x3e00008  jr          $ra
    ctx->pc = 0x7BCF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BCF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCF24u;
        // 0x7bcf28: 0x90620013  lbu         $v0, 0x13($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BCF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BCF2Cu;
    // 0x7bcf2c: 0x0  nop
    ctx->pc = 0x7bcf2cu;
    // NOP
    // 0x7bcf30: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x7bcf30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x7bcf34: 0x0  nop
    ctx->pc = 0x7bcf34u;
    // NOP
    // 0x7bcf38: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7bcf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7bcf3c: 0x0  nop
    ctx->pc = 0x7bcf3cu;
    // NOP
}
