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

// Function: sub_003AED80
// Address: 0x3aed80 - 0x3aeda8
void sub_003AED80_0x3aed80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AED80_0x3aed80");
#endif

    ctx->pc = 0x3aed80u;

    // 0x3aed80: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AED80u;
    {
        const bool branch_taken_0x3aed80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED80u;
        // 0x3aed84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aed80) {
            ctx->pc = 0x3AED90u;
            goto label_3aed90;
        }
    }
    ctx->pc = 0x3AED88u;
    // 0x3aed88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3AED88u;
    {
        const bool branch_taken_0x3aed88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED88u;
        // 0x3aed8c: 0x8c8300cc  lw          $v1, 0xCC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aed88) {
            ctx->pc = 0x3AED9Cu;
            goto label_3aed9c;
        }
    }
    ctx->pc = 0x3AED90u;
label_3aed90:
    // 0x3aed90: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3AED90u;
    {
        const bool branch_taken_0x3aed90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3AED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED90u;
        // 0x3aed94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aed90) {
            ctx->pc = 0x3AED9Cu;
            goto label_3aed9c;
        }
    }
    ctx->pc = 0x3AED98u;
    // 0x3aed98: 0x8c8300d4  lw          $v1, 0xD4($a0)
    ctx->pc = 0x3aed98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_3aed9c:
    // 0x3aed9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AED9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED9Cu;
        // 0x3aeda0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AED9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AEDA4u;
    // 0x3aeda4: 0x0  nop
    ctx->pc = 0x3aeda4u;
    // NOP
}
