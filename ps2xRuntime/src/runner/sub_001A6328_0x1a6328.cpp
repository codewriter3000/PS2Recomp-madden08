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

// Function: sub_001A6328
// Address: 0x1a6328 - 0x1a6368
void sub_001A6328_0x1a6328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6328_0x1a6328");
#endif

    switch (ctx->pc) {
        case 0x1a6338u: goto label_1a6338;
        case 0x1a6348u: goto label_1a6348;
        case 0x1a6358u: goto label_1a6358;
        default: break;
    }

    ctx->pc = 0x1a6328u;

    // 0x1a6328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a6328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a632c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a632cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a6330: 0xc06935e  jal         func_1A4D78
    ctx->pc = 0x1A6330u;
    SET_GPR_U32(ctx, 31, 0x1A6338u);
    ctx->pc = 0x1A4D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4D78u, 0x1A6330u, 0x1A6338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6338u;
label_1a6338:
    // 0x1a6338: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A6338u;
    {
        const bool branch_taken_0x1a6338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6338u;
        // 0x1a633c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6338) {
            ctx->pc = 0x1A635Cu;
            goto label_1a635c;
        }
    }
    ctx->pc = 0x1A6340u;
    // 0x1a6340: 0xc06944c  jal         func_1A5130
    ctx->pc = 0x1A6340u;
    SET_GPR_U32(ctx, 31, 0x1A6348u);
    ctx->pc = 0x1A5130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5130u, 0x1A6340u, 0x1A6348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6348u;
label_1a6348:
    // 0x1a6348: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A6348u;
    {
        const bool branch_taken_0x1a6348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6348u;
        // 0x1a634c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6348) {
            ctx->pc = 0x1A635Cu;
            goto label_1a635c;
        }
    }
    ctx->pc = 0x1A6350u;
    // 0x1a6350: 0xc0695b2  jal         func_1A56C8
    ctx->pc = 0x1A6350u;
    SET_GPR_U32(ctx, 31, 0x1A6358u);
    ctx->pc = 0x1A56C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A56C8u, 0x1A6350u, 0x1A6358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6358u;
label_1a6358:
    // 0x1a6358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a6358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a635c:
    // 0x1a635c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A635Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A635Cu;
        // 0x1a6360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A635Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6364u;
    // 0x1a6364: 0x0  nop
    ctx->pc = 0x1a6364u;
    // NOP
}
