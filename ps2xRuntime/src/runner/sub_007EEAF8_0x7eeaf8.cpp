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

// Function: sub_007EEAF8
// Address: 0x7eeaf8 - 0x7eeb28
void sub_007EEAF8_0x7eeaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EEAF8_0x7eeaf8");
#endif

    switch (ctx->pc) {
        case 0x7eeb10u: goto label_7eeb10;
        default: break;
    }

    ctx->pc = 0x7eeaf8u;

    // 0x7eeaf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7eeaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7eeafc: 0x8f841fcc  lw          $a0, 0x1FCC($gp)
    ctx->pc = 0x7eeafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8140)));
    // 0x7eeb00: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EEB00u;
    {
        const bool branch_taken_0x7eeb00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB00u;
        // 0x7eeb04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eeb00) {
            ctx->pc = 0x7EEB14u;
            goto label_7eeb14;
        }
    }
    ctx->pc = 0x7EEB08u;
    // 0x7eeb08: 0xc1ed19a  jal         func_7B4668
    ctx->pc = 0x7EEB08u;
    SET_GPR_U32(ctx, 31, 0x7EEB10u);
    ctx->pc = 0x7B4668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4668u, 0x7EEB08u, 0x7EEB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEB10u;
label_7eeb10:
    // 0x7eeb10: 0xaf801fcc  sw          $zero, 0x1FCC($gp)
    ctx->pc = 0x7eeb10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8140), GPR_U32(ctx, 0));
label_7eeb14:
    // 0x7eeb14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eeb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eeb18: 0x3e00008  jr          $ra
    ctx->pc = 0x7EEB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB18u;
        // 0x7eeb1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EEB20u;
    // 0x7eeb20: 0xaf86c008  sw          $a2, -0x3FF8($gp)
    ctx->pc = 0x7eeb20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950920), GPR_U32(ctx, 6));
    // 0x7eeb24: 0x0  nop
    ctx->pc = 0x7eeb24u;
    // NOP
}
