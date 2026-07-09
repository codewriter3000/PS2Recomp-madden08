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

// Function: sub_001D4DE0
// Address: 0x1d4de0 - 0x1d4e30
void sub_001D4DE0_0x1d4de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4DE0_0x1d4de0");
#endif

    ctx->pc = 0x1d4de0u;

    // 0x1d4de0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1d4de0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d4de4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4de8: 0x54c20009  bnel        $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D4DE8u;
    {
        const bool branch_taken_0x1d4de8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d4de8) {
            ctx->pc = 0x1D4DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4DE8u;
            // 0x1d4dec: 0x90820046  lbu         $v0, 0x46($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4E10u;
            goto label_1d4e10;
        }
    }
    ctx->pc = 0x1D4DF0u;
    // 0x1d4df0: 0x90820044  lbu         $v0, 0x44($a0)
    ctx->pc = 0x1d4df0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1d4df4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d4df4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d4df8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d4df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d4dfc: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x1d4dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
    // 0x1d4e00: 0x90830044  lbu         $v1, 0x44($a0)
    ctx->pc = 0x1d4e00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1d4e04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d4e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d4e08: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4E08u;
        // 0x1d4e0c: 0xa0830044  sb          $v1, 0x44($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 68), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4E10u;
label_1d4e10:
    // 0x1d4e10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d4e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d4e14: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d4e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d4e18: 0xac45002c  sw          $a1, 0x2C($v0)
    ctx->pc = 0x1d4e18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 5));
    // 0x1d4e1c: 0x90830046  lbu         $v1, 0x46($a0)
    ctx->pc = 0x1d4e1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x1d4e20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d4e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d4e24: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4E24u;
        // 0x1d4e28: 0xa0830046  sb          $v1, 0x46($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 70), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4E2Cu;
    // 0x1d4e2c: 0x0  nop
    ctx->pc = 0x1d4e2cu;
    // NOP
}
