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

// Function: sub_0068D530
// Address: 0x68d530 - 0x68d568
void sub_0068D530_0x68d530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D530_0x68d530");
#endif

    switch (ctx->pc) {
        case 0x68d54cu: goto label_68d54c;
        default: break;
    }

    ctx->pc = 0x68d530u;

    // 0x68d530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68d530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68d534: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68d534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68d538: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x68d538u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x68d53c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68D53Cu;
    {
        const bool branch_taken_0x68d53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D53Cu;
        // 0x68d540: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d53c) {
            ctx->pc = 0x68D554u;
            goto label_68d554;
        }
    }
    ctx->pc = 0x68D544u;
    // 0x68d544: 0xc109dce  jal         func_427738
    ctx->pc = 0x68D544u;
    SET_GPR_U32(ctx, 31, 0x68D54Cu);
    ctx->pc = 0x427738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x427738u, 0x68D544u, 0x68D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D54Cu;
label_68d54c:
    // 0x68d54c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68D54Cu;
    {
        const bool branch_taken_0x68d54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D54Cu;
        // 0x68d550: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d54c) {
            ctx->pc = 0x68D55Cu;
            goto label_68d55c;
        }
    }
    ctx->pc = 0x68D554u;
label_68d554:
    // 0x68d554: 0x8f82aec8  lw          $v0, -0x5138($gp)
    ctx->pc = 0x68d554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946504)));
    // 0x68d558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68d558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68d55c:
    // 0x68d55c: 0x3e00008  jr          $ra
    ctx->pc = 0x68D55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D55Cu;
        // 0x68d560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D564u;
    // 0x68d564: 0x0  nop
    ctx->pc = 0x68d564u;
    // NOP
}
