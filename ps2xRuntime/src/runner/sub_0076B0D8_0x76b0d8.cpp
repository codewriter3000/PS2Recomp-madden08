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

// Function: sub_0076B0D8
// Address: 0x76b0d8 - 0x76b118
void sub_0076B0D8_0x76b0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076B0D8_0x76b0d8");
#endif

    ctx->pc = 0x76b0d8u;

    // 0x76b0d8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x76b0d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x76b0dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x76b0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x76b0e0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x76b0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x76b0e4: 0x90a60039  lbu         $a2, 0x39($a1)
    ctx->pc = 0x76b0e4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 57)));
    // 0x76b0e8: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x76B0E8u;
    {
        const bool branch_taken_0x76b0e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x76b0e8) {
            ctx->pc = 0x76B10Cu;
            goto label_76b10c;
        }
    }
    ctx->pc = 0x76B0F0u;
    // 0x76b0f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x76b0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x76b0f4: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x76b0f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76b0f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x76B0F8u;
    {
        const bool branch_taken_0x76b0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B0F8u;
        // 0x76b0fc: 0x610c0  sll         $v0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b0f8) {
            ctx->pc = 0x76B10Cu;
            goto label_76b10c;
        }
    }
    ctx->pc = 0x76B100u;
    // 0x76b100: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x76b100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x76b104: 0x3e00008  jr          $ra
    ctx->pc = 0x76B104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B104u;
        // 0x76b108: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B10Cu;
label_76b10c:
    // 0x76b10c: 0x3e00008  jr          $ra
    ctx->pc = 0x76B10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B10Cu;
        // 0x76b110: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B114u;
    // 0x76b114: 0x0  nop
    ctx->pc = 0x76b114u;
    // NOP
}
