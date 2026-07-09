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

// Function: sub_004102D0
// Address: 0x4102d0 - 0x4102f8
void sub_004102D0_0x4102d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004102D0_0x4102d0");
#endif

    ctx->pc = 0x4102d0u;

    // 0x4102d0: 0x8f820918  lw          $v0, 0x918($gp)
    ctx->pc = 0x4102d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x4102d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4102D4u;
    {
        const bool branch_taken_0x4102d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4102d4) {
            ctx->pc = 0x4102E4u;
            goto label_4102e4;
        }
    }
    ctx->pc = 0x4102DCu;
    // 0x4102dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4102DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4102E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4102DCu;
        // 0x4102e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4102DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4102E4u;
label_4102e4:
    // 0x4102e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4102E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4102E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4102E4u;
        // 0x4102e8: 0x9042004e  lbu         $v0, 0x4E($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 78)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4102E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4102ECu;
    // 0x4102ec: 0x0  nop
    ctx->pc = 0x4102ecu;
    // NOP
    // 0x4102f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x4102f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4102f4: 0x0  nop
    ctx->pc = 0x4102f4u;
    // NOP
}
