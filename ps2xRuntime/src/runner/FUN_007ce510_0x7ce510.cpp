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

// Function: FUN_007ce510
// Address: 0x7ce510 - 0x7ce550
void FUN_007ce510_0x7ce510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ce510_0x7ce510");
#endif

    switch (ctx->pc) {
        case 0x7ce534u: goto label_7ce534;
        case 0x7ce544u: goto label_7ce544;
        default: break;
    }

    ctx->pc = 0x7ce510u;

    // 0x7ce510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ce510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ce514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ce514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ce518: 0x8c830058  lw          $v1, 0x58($a0)
    ctx->pc = 0x7ce518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x7ce51c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CE51Cu;
    {
        const bool branch_taken_0x7ce51c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE51Cu;
        // 0x7ce520: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce51c) {
            ctx->pc = 0x7CE53Cu;
            goto label_7ce53c;
        }
    }
    ctx->pc = 0x7CE524u;
    // 0x7ce524: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7CE524u;
    {
        const bool branch_taken_0x7ce524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CE528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE524u;
        // 0x7ce528: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce524) {
            ctx->pc = 0x7CE548u;
            goto label_7ce548;
        }
    }
    ctx->pc = 0x7CE52Cu;
    // 0x7ce52c: 0xc1f3954  jal         func_7CE550
    ctx->pc = 0x7CE52Cu;
    SET_GPR_U32(ctx, 31, 0x7CE534u);
    ctx->pc = 0x7CE550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE550u, 0x7CE52Cu, 0x7CE534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE534u;
label_7ce534:
    // 0x7ce534: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7CE534u;
    {
        const bool branch_taken_0x7ce534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE534u;
        // 0x7ce538: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce534) {
            ctx->pc = 0x7CE548u;
            goto label_7ce548;
        }
    }
    ctx->pc = 0x7CE53Cu;
label_7ce53c:
    // 0x7ce53c: 0xc1f3986  jal         func_7CE618
    ctx->pc = 0x7CE53Cu;
    SET_GPR_U32(ctx, 31, 0x7CE544u);
    ctx->pc = 0x7CE618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE618u, 0x7CE53Cu, 0x7CE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE544u;
label_7ce544:
    // 0x7ce544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ce544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ce548:
    // 0x7ce548: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE548u;
        // 0x7ce54c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE550u;
}
