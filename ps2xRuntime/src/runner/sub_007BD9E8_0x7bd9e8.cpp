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

// Function: sub_007BD9E8
// Address: 0x7bd9e8 - 0x7bda20
void sub_007BD9E8_0x7bd9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BD9E8_0x7bd9e8");
#endif

    switch (ctx->pc) {
        case 0x7bda00u: goto label_7bda00;
        case 0x7bda10u: goto label_7bda10;
        default: break;
    }

    ctx->pc = 0x7bd9e8u;

    // 0x7bd9e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bd9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bd9ec: 0x93821ba1  lbu         $v0, 0x1BA1($gp)
    ctx->pc = 0x7bd9ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7073)));
    // 0x7bd9f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BD9F0u;
    {
        const bool branch_taken_0x7bd9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BD9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD9F0u;
        // 0x7bd9f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd9f0) {
            ctx->pc = 0x7BDA08u;
            goto label_7bda08;
        }
    }
    ctx->pc = 0x7BD9F8u;
    // 0x7bd9f8: 0xc1ef4c6  jal         func_7BD318
    ctx->pc = 0x7BD9F8u;
    SET_GPR_U32(ctx, 31, 0x7BDA00u);
    ctx->pc = 0x7BD318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD318u, 0x7BD9F8u, 0x7BDA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDA00u;
label_7bda00:
    // 0x7bda00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BDA00u;
    {
        const bool branch_taken_0x7bda00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BDA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDA00u;
        // 0x7bda04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bda00) {
            ctx->pc = 0x7BDA14u;
            goto label_7bda14;
        }
    }
    ctx->pc = 0x7BDA08u;
label_7bda08:
    // 0x7bda08: 0xc1ef60a  jal         func_7BD828
    ctx->pc = 0x7BDA08u;
    SET_GPR_U32(ctx, 31, 0x7BDA10u);
    ctx->pc = 0x7BD828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD828u, 0x7BDA08u, 0x7BDA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDA10u;
label_7bda10:
    // 0x7bda10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bda10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bda14:
    // 0x7bda14: 0x3e00008  jr          $ra
    ctx->pc = 0x7BDA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BDA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDA14u;
        // 0x7bda18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BDA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BDA1Cu;
    // 0x7bda1c: 0x0  nop
    ctx->pc = 0x7bda1cu;
    // NOP
}
