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

// Function: sub_00589748
// Address: 0x589748 - 0x589780
void sub_00589748_0x589748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00589748_0x589748");
#endif

    ctx->pc = 0x589748u;

    // 0x589748: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x589748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x58974c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x58974Cu;
    {
        const bool branch_taken_0x58974c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58974Cu;
        // 0x589750: 0x2c820004  sltiu       $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58974c) {
            ctx->pc = 0x589774u;
            goto label_589774;
        }
    }
    ctx->pc = 0x589754u;
    // 0x589754: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x589754u;
    {
        const bool branch_taken_0x589754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589754u;
        // 0x589758: 0x2c8200d4  sltiu       $v0, $a0, 0xD4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)212) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x589754) {
            ctx->pc = 0x58976Cu;
            goto label_58976c;
        }
    }
    ctx->pc = 0x58975Cu;
    // 0x58975c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58975Cu;
    {
        const bool branch_taken_0x58975c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58975Cu;
        // 0x589760: 0x2c8200d2  sltiu       $v0, $a0, 0xD2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)210) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58975c) {
            ctx->pc = 0x589774u;
            goto label_589774;
        }
    }
    ctx->pc = 0x589764u;
    // 0x589764: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x589764u;
    {
        const bool branch_taken_0x589764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x589764) {
            ctx->pc = 0x589774u;
            goto label_589774;
        }
    }
    ctx->pc = 0x58976Cu;
label_58976c:
    // 0x58976c: 0x3e00008  jr          $ra
    ctx->pc = 0x58976Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58976Cu;
        // 0x589770: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58976Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x589774u;
label_589774:
    // 0x589774: 0x3e00008  jr          $ra
    ctx->pc = 0x589774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589774u;
        // 0x589778: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x589774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58977Cu;
    // 0x58977c: 0x0  nop
    ctx->pc = 0x58977cu;
    // NOP
}
