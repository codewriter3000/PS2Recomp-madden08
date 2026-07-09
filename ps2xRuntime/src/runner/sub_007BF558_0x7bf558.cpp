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

// Function: sub_007BF558
// Address: 0x7bf558 - 0x7bf588
void sub_007BF558_0x7bf558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF558_0x7bf558");
#endif

    switch (ctx->pc) {
        case 0x7bf570u: goto label_7bf570;
        case 0x7bf578u: goto label_7bf578;
        default: break;
    }

    ctx->pc = 0x7bf558u;

    // 0x7bf558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bf558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bf55c: 0x93821c0c  lbu         $v0, 0x1C0C($gp)
    ctx->pc = 0x7bf55cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7180)));
    // 0x7bf560: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BF560u;
    {
        const bool branch_taken_0x7bf560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF560u;
        // 0x7bf564: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf560) {
            ctx->pc = 0x7BF570u;
            goto label_7bf570;
        }
    }
    ctx->pc = 0x7BF568u;
    // 0x7bf568: 0xc1efffc  jal         func_7BFFF0
    ctx->pc = 0x7BF568u;
    SET_GPR_U32(ctx, 31, 0x7BF570u);
    ctx->pc = 0x7BFFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFFF0u, 0x7BF568u, 0x7BF570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF570u;
label_7bf570:
    // 0x7bf570: 0xc1f03fe  jal         func_7C0FF8
    ctx->pc = 0x7BF570u;
    SET_GPR_U32(ctx, 31, 0x7BF578u);
    ctx->pc = 0x7C0FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0FF8u, 0x7BF570u, 0x7BF578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF578u;
label_7bf578:
    // 0x7bf578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bf578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf57c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF57Cu;
        // 0x7bf580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF584u;
    // 0x7bf584: 0x0  nop
    ctx->pc = 0x7bf584u;
    // NOP
}
