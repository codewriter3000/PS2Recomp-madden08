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

// Function: sub_0069EDC0
// Address: 0x69edc0 - 0x69ede0
void sub_0069EDC0_0x69edc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069EDC0_0x69edc0");
#endif

    switch (ctx->pc) {
        case 0x69edd0u: goto label_69edd0;
        default: break;
    }

    ctx->pc = 0x69edc0u;

    // 0x69edc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69edc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69edc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69edc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69edc8: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x69EDC8u;
    SET_GPR_U32(ctx, 31, 0x69EDD0u);
    ctx->pc = 0x69EDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EDC8u;
    // 0x69edcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x69EDC8u, 0x69EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EDD0u;
label_69edd0:
    // 0x69edd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69edd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69edd4: 0x3e00008  jr          $ra
    ctx->pc = 0x69EDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EDD4u;
        // 0x69edd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69EDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69EDDCu;
    // 0x69eddc: 0x0  nop
    ctx->pc = 0x69eddcu;
    // NOP
}
