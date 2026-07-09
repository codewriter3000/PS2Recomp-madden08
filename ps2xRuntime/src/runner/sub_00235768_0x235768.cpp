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

// Function: sub_00235768
// Address: 0x235768 - 0x2357b0
void sub_00235768_0x235768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235768_0x235768");
#endif

    ctx->pc = 0x235768u;

    // 0x235768: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x235768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23576c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23576Cu;
    {
        const bool branch_taken_0x23576c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x235770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23576Cu;
        // 0x235770: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23576c) {
            ctx->pc = 0x235794u;
            goto label_235794;
        }
    }
    ctx->pc = 0x235774u;
    // 0x235774: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x235774u;
    {
        const bool branch_taken_0x235774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235774u;
        // 0x235778: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235774) {
            ctx->pc = 0x23578Cu;
            goto label_23578c;
        }
    }
    ctx->pc = 0x23577Cu;
    // 0x23577c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23577Cu;
    {
        const bool branch_taken_0x23577c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x235780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23577Cu;
        // 0x235780: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23577c) {
            ctx->pc = 0x23579Cu;
            goto label_23579c;
        }
    }
    ctx->pc = 0x235784u;
    // 0x235784: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x235784u;
    {
        const bool branch_taken_0x235784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x235784) {
            ctx->pc = 0x2357A4u;
            goto label_2357a4;
        }
    }
    ctx->pc = 0x23578Cu;
label_23578c:
    // 0x23578c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23578Cu;
    {
        const bool branch_taken_0x23578c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23578Cu;
        // 0x235790: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23578c) {
            ctx->pc = 0x2357A0u;
            goto label_2357a0;
        }
    }
    ctx->pc = 0x235794u;
label_235794:
    // 0x235794: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x235794u;
    {
        const bool branch_taken_0x235794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235794u;
        // 0x235798: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235794) {
            ctx->pc = 0x2357A0u;
            goto label_2357a0;
        }
    }
    ctx->pc = 0x23579Cu;
label_23579c:
    // 0x23579c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x23579cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_2357a0:
    // 0x2357a0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2357a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2357a4:
    // 0x2357a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2357A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2357A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2357ACu;
    // 0x2357ac: 0x0  nop
    ctx->pc = 0x2357acu;
    // NOP
}
