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

// Function: sub_006C9D68
// Address: 0x6c9d68 - 0x6c9d98
void sub_006C9D68_0x6c9d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9D68_0x6c9d68");
#endif

    ctx->pc = 0x6c9d68u;

    // 0x6c9d68: 0x8f82bd9c  lw          $v0, -0x4264($gp)
    ctx->pc = 0x6c9d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950300)));
    // 0x6c9d6c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c9d6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c9d70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C9D70u;
    {
        const bool branch_taken_0x6c9d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9D70u;
        // 0x6c9d74: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9d70) {
            ctx->pc = 0x6C9D8Cu;
            goto label_6c9d8c;
        }
    }
    ctx->pc = 0x6C9D78u;
    // 0x6c9d78: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6c9d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6c9d7c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x6c9d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6c9d80: 0x244246c0  addiu       $v0, $v0, 0x46C0
    ctx->pc = 0x6c9d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18112));
    // 0x6c9d84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c9d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c9d88: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x6c9d88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_6c9d8c:
    // 0x6c9d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9D8Cu;
        // 0x6c9d90: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9D94u;
    // 0x6c9d94: 0x0  nop
    ctx->pc = 0x6c9d94u;
    // NOP
}
