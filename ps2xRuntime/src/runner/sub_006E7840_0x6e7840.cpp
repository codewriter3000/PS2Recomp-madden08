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

// Function: sub_006E7840
// Address: 0x6e7840 - 0x6e7868
void sub_006E7840_0x6e7840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E7840_0x6e7840");
#endif

    switch (ctx->pc) {
        case 0x6e7850u: goto label_6e7850;
        case 0x6e7858u: goto label_6e7858;
        default: break;
    }

    ctx->pc = 0x6e7840u;

    // 0x6e7840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e7840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e7844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e7844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7848: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E7848u;
    SET_GPR_U32(ctx, 31, 0x6E7850u);
    ctx->pc = 0x6E784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7848u;
    // 0x6e784c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E7848u, 0x6E7850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7850u;
label_6e7850:
    // 0x6e7850: 0xc1faca0  jal         func_7EB280
    ctx->pc = 0x6E7850u;
    SET_GPR_U32(ctx, 31, 0x6E7858u);
    ctx->pc = 0x6E7854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7850u;
    // 0x6e7854: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB280u, 0x6E7850u, 0x6E7858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7858u;
label_6e7858:
    // 0x6e7858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e7858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e785c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E785Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E785Cu;
        // 0x6e7860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E785Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7864u;
    // 0x6e7864: 0x0  nop
    ctx->pc = 0x6e7864u;
    // NOP
}
