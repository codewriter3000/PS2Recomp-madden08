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

// Function: sub_007CAF10
// Address: 0x7caf10 - 0x7caf58
void sub_007CAF10_0x7caf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CAF10_0x7caf10");
#endif

    switch (ctx->pc) {
        case 0x7caf40u: goto label_7caf40;
        case 0x7caf48u: goto label_7caf48;
        default: break;
    }

    ctx->pc = 0x7caf10u;

    // 0x7caf10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7caf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7caf14: 0x8f831d18  lw          $v1, 0x1D18($gp)
    ctx->pc = 0x7caf14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
    // 0x7caf18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7caf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7caf1c: 0x24021006  addiu       $v0, $zero, 0x1006
    ctx->pc = 0x7caf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
    // 0x7caf20: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7CAF20u;
    {
        const bool branch_taken_0x7caf20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CAF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAF20u;
        // 0x7caf24: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7caf20) {
            ctx->pc = 0x7CAF48u;
            goto label_7caf48;
        }
    }
    ctx->pc = 0x7CAF28u;
    // 0x7caf28: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7caf28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7caf2c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7caf2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caf30: 0x8c4487a0  lw          $a0, -0x7860($v0)
    ctx->pc = 0x7caf30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9587A0u));
    // 0x7caf34: 0x244287a0  addiu       $v0, $v0, -0x7860
    ctx->pc = 0x7caf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936480));
    // 0x7caf38: 0xc1f2502  jal         func_7C9408
    ctx->pc = 0x7CAF38u;
    SET_GPR_U32(ctx, 31, 0x7CAF40u);
    ctx->pc = 0x7CAF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAF38u;
    // 0x7caf3c: 0xac460010  sw          $a2, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9408u, 0x7CAF38u, 0x7CAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAF40u;
label_7caf40:
    // 0x7caf40: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CAF40u;
    SET_GPR_U32(ctx, 31, 0x7CAF48u);
    ctx->pc = 0x7CAF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAF40u;
    // 0x7caf44: 0x24041007  addiu       $a0, $zero, 0x1007 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CAF40u, 0x7CAF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAF48u;
label_7caf48:
    // 0x7caf48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7caf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7caf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAF4Cu;
        // 0x7caf50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAF54u;
    // 0x7caf54: 0x0  nop
    ctx->pc = 0x7caf54u;
    // NOP
}
