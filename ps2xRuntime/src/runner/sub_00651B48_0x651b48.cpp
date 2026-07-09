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

// Function: sub_00651B48
// Address: 0x651b48 - 0x651b78
void sub_00651B48_0x651b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651B48_0x651b48");
#endif

    ctx->pc = 0x651b48u;

    // 0x651b48: 0x9782a090  lhu         $v0, -0x5F70($gp)
    ctx->pc = 0x651b48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942864)));
    // 0x651b4c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x651b4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x651b50: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x651b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x651b54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x651B54u;
    {
        const bool branch_taken_0x651b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651B54u;
        // 0x651b58: 0x8f83a08c  lw          $v1, -0x5F74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651b54) {
            ctx->pc = 0x651B6Cu;
            goto label_651b6c;
        }
    }
    ctx->pc = 0x651B5Cu;
    // 0x651b5c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x651b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x651b60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x651b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x651b64: 0x3e00008  jr          $ra
    ctx->pc = 0x651B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651B64u;
        // 0x651b68: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651B6Cu;
label_651b6c:
    // 0x651b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x651B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651B6Cu;
        // 0x651b70: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651B74u;
    // 0x651b74: 0x0  nop
    ctx->pc = 0x651b74u;
    // NOP
}
