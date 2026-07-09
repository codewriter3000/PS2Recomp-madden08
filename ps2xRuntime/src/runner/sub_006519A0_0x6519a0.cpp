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

// Function: sub_006519A0
// Address: 0x6519a0 - 0x6519d0
void sub_006519A0_0x6519a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006519A0_0x6519a0");
#endif

    ctx->pc = 0x6519a0u;

    // 0x6519a0: 0x9782a088  lhu         $v0, -0x5F78($gp)
    ctx->pc = 0x6519a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942856)));
    // 0x6519a4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6519a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6519a8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6519a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6519ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6519ACu;
    {
        const bool branch_taken_0x6519ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6519B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6519ACu;
        // 0x6519b0: 0x8f83a084  lw          $v1, -0x5F7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942852)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6519ac) {
            ctx->pc = 0x6519C4u;
            goto label_6519c4;
        }
    }
    ctx->pc = 0x6519B4u;
    // 0x6519b4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6519b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6519b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6519b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6519bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6519BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6519C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6519BCu;
        // 0x6519c0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6519BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6519C4u;
label_6519c4:
    // 0x6519c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6519C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6519C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6519C4u;
        // 0x6519c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6519C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6519CCu;
    // 0x6519cc: 0x0  nop
    ctx->pc = 0x6519ccu;
    // NOP
}
