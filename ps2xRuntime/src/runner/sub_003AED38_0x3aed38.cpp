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

// Function: sub_003AED38
// Address: 0x3aed38 - 0x3aed60
void sub_003AED38_0x3aed38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AED38_0x3aed38");
#endif

    ctx->pc = 0x3aed38u;

    // 0x3aed38: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AED38u;
    {
        const bool branch_taken_0x3aed38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED38u;
        // 0x3aed3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aed38) {
            ctx->pc = 0x3AED48u;
            goto label_3aed48;
        }
    }
    ctx->pc = 0x3AED40u;
    // 0x3aed40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3AED40u;
    {
        const bool branch_taken_0x3aed40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED40u;
        // 0x3aed44: 0x8c8300c8  lw          $v1, 0xC8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aed40) {
            ctx->pc = 0x3AED54u;
            goto label_3aed54;
        }
    }
    ctx->pc = 0x3AED48u;
label_3aed48:
    // 0x3aed48: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3AED48u;
    {
        const bool branch_taken_0x3aed48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3AED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED48u;
        // 0x3aed4c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aed48) {
            ctx->pc = 0x3AED54u;
            goto label_3aed54;
        }
    }
    ctx->pc = 0x3AED50u;
    // 0x3aed50: 0x8c8300d0  lw          $v1, 0xD0($a0)
    ctx->pc = 0x3aed50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
label_3aed54:
    // 0x3aed54: 0x3e00008  jr          $ra
    ctx->pc = 0x3AED54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED54u;
        // 0x3aed58: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AED54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AED5Cu;
    // 0x3aed5c: 0x0  nop
    ctx->pc = 0x3aed5cu;
    // NOP
}
