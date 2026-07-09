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

// Function: sub_0070B018
// Address: 0x70b018 - 0x70b048
void sub_0070B018_0x70b018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070B018_0x70b018");
#endif

    ctx->pc = 0x70b018u;

    // 0x70b018: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x70b018u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x70b01c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x70B01Cu;
    {
        const bool branch_taken_0x70b01c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B01Cu;
        // 0x70b020: 0x8f82cadc  lw          $v0, -0x3524($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b01c) {
            ctx->pc = 0x70B034u;
            goto label_70b034;
        }
    }
    ctx->pc = 0x70B024u;
    // 0x70b024: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x70b024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x70b028: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x70b028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x70b02c: 0x3e00008  jr          $ra
    ctx->pc = 0x70B02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B02Cu;
        // 0x70b030: 0xac450004  sw          $a1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B034u;
label_70b034:
    // 0x70b034: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x70b034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x70b038: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x70b038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x70b03c: 0x3e00008  jr          $ra
    ctx->pc = 0x70B03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B03Cu;
        // 0x70b040: 0xac450008  sw          $a1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B044u;
    // 0x70b044: 0x0  nop
    ctx->pc = 0x70b044u;
    // NOP
}
