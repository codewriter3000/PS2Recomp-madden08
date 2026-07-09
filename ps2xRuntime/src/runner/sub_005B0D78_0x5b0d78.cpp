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

// Function: sub_005B0D78
// Address: 0x5b0d78 - 0x5b0da8
void sub_005B0D78_0x5b0d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0D78_0x5b0d78");
#endif

    ctx->pc = 0x5b0d78u;

    // 0x5b0d78: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b0d78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b0d7c: 0x2484006a  addiu       $a0, $a0, 0x6A
    ctx->pc = 0x5b0d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 106));
    // 0x5b0d80: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5b0d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5b0d84: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5b0d84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b0d88: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B0D88u;
    {
        const bool branch_taken_0x5b0d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B0D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0D88u;
        // 0x5b0d8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0d88) {
            ctx->pc = 0x5B0D9Cu;
            goto label_5b0d9c;
        }
    }
    ctx->pc = 0x5B0D90u;
    // 0x5b0d90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b0d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0d94: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0D94u;
        // 0x5b0d98: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0D9Cu;
label_5b0d9c:
    // 0x5b0d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0D9Cu;
        // 0x5b0da0: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0DA4u;
    // 0x5b0da4: 0x0  nop
    ctx->pc = 0x5b0da4u;
    // NOP
}
