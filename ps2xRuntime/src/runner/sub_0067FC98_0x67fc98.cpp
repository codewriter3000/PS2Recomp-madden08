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

// Function: sub_0067FC98
// Address: 0x67fc98 - 0x67fce0
void sub_0067FC98_0x67fc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067FC98_0x67fc98");
#endif

    ctx->pc = 0x67fc98u;

    // 0x67fc98: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67fc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67fc9c: 0x80440032  lb          $a0, 0x32($v0)
    ctx->pc = 0x67fc9cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x67fca0: 0x28830003  slti        $v1, $a0, 0x3
    ctx->pc = 0x67fca0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x67fca4: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x67FCA4u;
    {
        const bool branch_taken_0x67fca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fca4) {
            ctx->pc = 0x67FCA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67FCA4u;
            // 0x67fca8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67FCC4u;
            goto label_67fcc4;
        }
    }
    ctx->pc = 0x67FCACu;
    // 0x67fcac: 0x1c800009  bgtz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67FCACu;
    {
        const bool branch_taken_0x67fcac = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x67FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FCACu;
        // 0x67fcb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fcac) {
            ctx->pc = 0x67FCD4u;
            goto label_67fcd4;
        }
    }
    ctx->pc = 0x67FCB4u;
    // 0x67fcb4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67FCB4u;
    {
        const bool branch_taken_0x67fcb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fcb4) {
            ctx->pc = 0x67FCCCu;
            goto label_67fccc;
        }
    }
    ctx->pc = 0x67FCBCu;
    // 0x67fcbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67FCBCu;
    {
        const bool branch_taken_0x67fcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fcbc) {
            ctx->pc = 0x67FCD4u;
            goto label_67fcd4;
        }
    }
    ctx->pc = 0x67FCC4u;
label_67fcc4:
    // 0x67fcc4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67FCC4u;
    {
        const bool branch_taken_0x67fcc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x67FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FCC4u;
        // 0x67fcc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fcc4) {
            ctx->pc = 0x67FCD4u;
            goto label_67fcd4;
        }
    }
    ctx->pc = 0x67FCCCu;
label_67fccc:
    // 0x67fccc: 0x3e00008  jr          $ra
    ctx->pc = 0x67FCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FCCCu;
        // 0x67fcd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FCD4u;
label_67fcd4:
    // 0x67fcd4: 0x3e00008  jr          $ra
    ctx->pc = 0x67FCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FCDCu;
    // 0x67fcdc: 0x0  nop
    ctx->pc = 0x67fcdcu;
    // NOP
}
