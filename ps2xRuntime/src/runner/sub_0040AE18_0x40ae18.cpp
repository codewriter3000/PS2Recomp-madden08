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

// Function: sub_0040AE18
// Address: 0x40ae18 - 0x40ae38
void sub_0040AE18_0x40ae18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040AE18_0x40ae18");
#endif

    ctx->pc = 0x40ae18u;

    // 0x40ae18: 0x8c820da8  lw          $v0, 0xDA8($a0)
    ctx->pc = 0x40ae18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3496)));
    // 0x40ae1c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x40AE1Cu;
    {
        const bool branch_taken_0x40ae1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x40AE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AE1Cu;
        // 0x40ae20: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ae1c) {
            ctx->pc = 0x40AE28u;
            goto label_40ae28;
        }
    }
    ctx->pc = 0x40AE24u;
    // 0x40ae24: 0x8c830dac  lw          $v1, 0xDAC($a0)
    ctx->pc = 0x40ae24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3500)));
label_40ae28:
    // 0x40ae28: 0x3e00008  jr          $ra
    ctx->pc = 0x40AE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AE28u;
        // 0x40ae2c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40AE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40AE30u;
    // 0x40ae30: 0x0  nop
    ctx->pc = 0x40ae30u;
    // NOP
    // 0x40ae34: 0x0  nop
    ctx->pc = 0x40ae34u;
    // NOP
}
