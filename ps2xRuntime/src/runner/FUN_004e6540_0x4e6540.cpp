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

// Function: FUN_004e6540
// Address: 0x4e6540 - 0x4e6564
void FUN_004e6540_0x4e6540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e6540_0x4e6540");
#endif

    switch (ctx->pc) {
        case 0x4e6554u: goto label_4e6554;
        default: break;
    }

    ctx->pc = 0x4e6540u;

    // 0x4e6540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4e6540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4e6544: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E6544u;
    {
        const bool branch_taken_0x4e6544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6544u;
        // 0x4e6548: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6544) {
            ctx->pc = 0x4E6554u;
            goto label_4e6554;
        }
    }
    ctx->pc = 0x4E654Cu;
    // 0x4e654c: 0xc139ac0  jal         func_4E6B00
    ctx->pc = 0x4E654Cu;
    SET_GPR_U32(ctx, 31, 0x4E6554u);
    ctx->pc = 0x4E6B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6B00u, 0x4E654Cu, 0x4E6554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6554u;
label_4e6554:
    // 0x4e6554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e6554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e6558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e6558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e655c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E655Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E655Cu;
        // 0x4e6560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E655Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6564u;
}
