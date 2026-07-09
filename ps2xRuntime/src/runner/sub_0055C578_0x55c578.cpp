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

// Function: sub_0055C578
// Address: 0x55c578 - 0x55c5a0
void sub_0055C578_0x55c578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055C578_0x55c578");
#endif

    switch (ctx->pc) {
        case 0x55c588u: goto label_55c588;
        case 0x55c590u: goto label_55c590;
        default: break;
    }

    ctx->pc = 0x55c578u;

    // 0x55c578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55c578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55c57c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c580: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55C580u;
    SET_GPR_U32(ctx, 31, 0x55C588u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55C580u, 0x55C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C588u;
label_55c588:
    // 0x55c588: 0xc157a9e  jal         func_55EA78
    ctx->pc = 0x55C588u;
    SET_GPR_U32(ctx, 31, 0x55C590u);
    ctx->pc = 0x55C58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C588u;
    // 0x55c58c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EA78u, 0x55C588u, 0x55C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C590u;
label_55c590:
    // 0x55c590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55c594: 0x3e00008  jr          $ra
    ctx->pc = 0x55C594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C594u;
        // 0x55c598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C59Cu;
    // 0x55c59c: 0x0  nop
    ctx->pc = 0x55c59cu;
    // NOP
}
