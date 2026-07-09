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

// Function: sub_001D4E30
// Address: 0x1d4e30 - 0x1d4e80
void sub_001D4E30_0x1d4e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4E30_0x1d4e30");
#endif

    ctx->pc = 0x1d4e30u;

    // 0x1d4e30: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1d4e30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d4e34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4e38: 0x54c20009  bnel        $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D4E38u;
    {
        const bool branch_taken_0x1d4e38 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d4e38) {
            ctx->pc = 0x1D4E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4E38u;
            // 0x1d4e3c: 0x90820047  lbu         $v0, 0x47($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 71)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4E60u;
            goto label_1d4e60;
        }
    }
    ctx->pc = 0x1D4E40u;
    // 0x1d4e40: 0x90820045  lbu         $v0, 0x45($a0)
    ctx->pc = 0x1d4e40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1d4e44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d4e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d4e48: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d4e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d4e4c: 0xac45001c  sw          $a1, 0x1C($v0)
    ctx->pc = 0x1d4e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 5));
    // 0x1d4e50: 0x90830045  lbu         $v1, 0x45($a0)
    ctx->pc = 0x1d4e50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1d4e54: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d4e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d4e58: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4E58u;
        // 0x1d4e5c: 0xa0830045  sb          $v1, 0x45($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 69), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4E60u;
label_1d4e60:
    // 0x1d4e60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d4e60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d4e64: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d4e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d4e68: 0xac450038  sw          $a1, 0x38($v0)
    ctx->pc = 0x1d4e68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 5));
    // 0x1d4e6c: 0x90830047  lbu         $v1, 0x47($a0)
    ctx->pc = 0x1d4e6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 71)));
    // 0x1d4e70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d4e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d4e74: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4E74u;
        // 0x1d4e78: 0xa0830047  sb          $v1, 0x47($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 71), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4E7Cu;
    // 0x1d4e7c: 0x0  nop
    ctx->pc = 0x1d4e7cu;
    // NOP
}
