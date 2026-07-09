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

// Function: sub_0032DCC8
// Address: 0x32dcc8 - 0x32dcf0
void sub_0032DCC8_0x32dcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032DCC8_0x32dcc8");
#endif

    ctx->pc = 0x32dcc8u;

    // 0x32dcc8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32dcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32dccc: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x32dcccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32dcd0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32DCD0u;
    {
        const bool branch_taken_0x32dcd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DCD0u;
        // 0x32dcd4: 0x518c0  sll         $v1, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dcd0) {
            ctx->pc = 0x32DCE0u;
            goto label_32dce0;
        }
    }
    ctx->pc = 0x32DCD8u;
    // 0x32dcd8: 0x3e00008  jr          $ra
    ctx->pc = 0x32DCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DCD8u;
        // 0x32dcdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DCE0u;
label_32dce0:
    // 0x32dce0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x32dce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x32dce4: 0x3e00008  jr          $ra
    ctx->pc = 0x32DCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DCE4u;
        // 0x32dce8: 0x90620008  lbu         $v0, 0x8($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DCECu;
    // 0x32dcec: 0x0  nop
    ctx->pc = 0x32dcecu;
    // NOP
}
