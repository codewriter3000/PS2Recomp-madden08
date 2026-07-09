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

// Function: sub_00651B10
// Address: 0x651b10 - 0x651b48
void sub_00651B10_0x651b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651B10_0x651b10");
#endif

    ctx->pc = 0x651b10u;

    // 0x651b10: 0x9782a090  lhu         $v0, -0x5F70($gp)
    ctx->pc = 0x651b10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942864)));
    // 0x651b14: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x651b14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x651b18: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x651b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x651b1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x651B1Cu;
    {
        const bool branch_taken_0x651b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651B1Cu;
        // 0x651b20: 0x8f83a08c  lw          $v1, -0x5F74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651b1c) {
            ctx->pc = 0x651B34u;
            goto label_651b34;
        }
    }
    ctx->pc = 0x651B24u;
    // 0x651b24: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x651b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x651b28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x651b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x651b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x651B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651B2Cu;
        // 0x651b30: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651B34u;
label_651b34:
    // 0x651b34: 0x3e00008  jr          $ra
    ctx->pc = 0x651B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651B34u;
        // 0x651b38: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651B3Cu;
    // 0x651b3c: 0x0  nop
    ctx->pc = 0x651b3cu;
    // NOP
    // 0x651b40: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x651b40u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x651b44: 0x0  nop
    ctx->pc = 0x651b44u;
    // NOP
}
