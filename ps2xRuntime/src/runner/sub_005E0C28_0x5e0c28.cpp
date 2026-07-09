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

// Function: sub_005E0C28
// Address: 0x5e0c28 - 0x5e0c70
void sub_005E0C28_0x5e0c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0C28_0x5e0c28");
#endif

    ctx->pc = 0x5e0c28u;

    // 0x5e0c28: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5e0c28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5e0c2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e0c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e0c30: 0x14a30007  bne         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E0C30u;
    {
        const bool branch_taken_0x5e0c30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x5E0C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0C30u;
        // 0x5e0c34: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0c30) {
            ctx->pc = 0x5E0C50u;
            goto label_5e0c50;
        }
    }
    ctx->pc = 0x5E0C38u;
    // 0x5e0c38: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e0c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0c3c: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x5e0c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x5e0c40: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x5e0c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x5e0c44: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5e0c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5e0c48: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0C48u;
        // 0x5e0c4c: 0xac820044  sw          $v0, 0x44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0C50u;
label_5e0c50:
    // 0x5e0c50: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e0c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0c54: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x5e0c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x5e0c58: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x5e0c58u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x5e0c5c: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x5e0c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x5e0c60: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5e0c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5e0c64: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0C64u;
        // 0x5e0c68: 0xac820044  sw          $v0, 0x44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0C6Cu;
    // 0x5e0c6c: 0x0  nop
    ctx->pc = 0x5e0c6cu;
    // NOP
}
