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

// Function: FUN_003b0170
// Address: 0x3b0170 - 0x3b019c
void FUN_003b0170_0x3b0170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0170_0x3b0170");
#endif

    switch (ctx->pc) {
        case 0x3b018cu: goto label_3b018c;
        default: break;
    }

    ctx->pc = 0x3b0170u;

    // 0x3b0170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b0170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b0174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b0178: 0x8c840034  lw          $a0, 0x34($a0)
    ctx->pc = 0x3b0178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x3b017c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B017Cu;
    {
        const bool branch_taken_0x3b017c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B017Cu;
        // 0x3b0180: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b017c) {
            ctx->pc = 0x3B0190u;
            goto label_3b0190;
        }
    }
    ctx->pc = 0x3B0184u;
    // 0x3b0184: 0xc0fdd98  jal         func_3F7660
    ctx->pc = 0x3B0184u;
    SET_GPR_U32(ctx, 31, 0x3B018Cu);
    ctx->pc = 0x3F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7660u, 0x3B0184u, 0x3B018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B018Cu;
label_3b018c:
    // 0x3b018c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b018cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0190:
    // 0x3b0190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b0190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3b0194: 0x3e00008  jr          $ra
    ctx->pc = 0x3B0194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0194u;
        // 0x3b0198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B019Cu;
}
