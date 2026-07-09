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

// Function: sub_0028EA68
// Address: 0x28ea68 - 0x28ea90
void sub_0028EA68_0x28ea68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028EA68_0x28ea68");
#endif

    ctx->pc = 0x28ea68u;

    // 0x28ea68: 0x9782f8c2  lhu         $v0, -0x73E($gp)
    ctx->pc = 0x28ea68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965442)));
    // 0x28ea6c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28ea6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28ea70: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28EA70u;
    {
        const bool branch_taken_0x28ea70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA70u;
        // 0x28ea74: 0x8f82f8c4  lw          $v0, -0x73C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ea70) {
            ctx->pc = 0x28EA84u;
            goto label_28ea84;
        }
    }
    ctx->pc = 0x28EA78u;
    // 0x28ea78: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x28ea78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x28ea7c: 0x3e00008  jr          $ra
    ctx->pc = 0x28EA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA7Cu;
        // 0x28ea80: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EA84u;
label_28ea84:
    // 0x28ea84: 0x3e00008  jr          $ra
    ctx->pc = 0x28EA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA84u;
        // 0x28ea88: 0x4102b  sltu        $v0, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EA8Cu;
    // 0x28ea8c: 0x0  nop
    ctx->pc = 0x28ea8cu;
    // NOP
}
