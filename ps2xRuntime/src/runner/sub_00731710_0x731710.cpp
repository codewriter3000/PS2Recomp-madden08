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

// Function: sub_00731710
// Address: 0x731710 - 0x731738
void sub_00731710_0x731710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00731710_0x731710");
#endif

    switch (ctx->pc) {
        case 0x731720u: goto label_731720;
        default: break;
    }

    ctx->pc = 0x731710u;

    // 0x731710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x731710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x731714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x731714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x731718: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x731718u;
    SET_GPR_U32(ctx, 31, 0x731720u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x731718u, 0x731720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731720u;
label_731720:
    // 0x731720: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x731720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x731724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x731724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731728: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x731728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x73172c: 0x3e00008  jr          $ra
    ctx->pc = 0x73172Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73172Cu;
        // 0x731730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73172Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731734u;
    // 0x731734: 0x0  nop
    ctx->pc = 0x731734u;
    // NOP
}
