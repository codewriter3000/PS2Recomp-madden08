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

// Function: sub_00447060
// Address: 0x447060 - 0x4470a0
void sub_00447060_0x447060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00447060_0x447060");
#endif

    switch (ctx->pc) {
        case 0x447084u: goto label_447084;
        default: break;
    }

    ctx->pc = 0x447060u;

    // 0x447060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x447060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x447064: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x447064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x447068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44706c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44706cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x447070: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x447070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x447074: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x447074u;
    {
        const bool branch_taken_0x447074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x447074) {
            ctx->pc = 0x447078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x447074u;
            // 0x447078: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x447090u;
            goto label_447090;
        }
    }
    ctx->pc = 0x44707Cu;
    // 0x44707c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x44707Cu;
    SET_GPR_U32(ctx, 31, 0x447084u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x44707Cu, 0x447084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447084u;
label_447084:
    // 0x447084: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x447084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x447088: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x447088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x44708c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44708cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_447090:
    // 0x447090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x447094: 0x3e00008  jr          $ra
    ctx->pc = 0x447094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447094u;
        // 0x447098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44709Cu;
    // 0x44709c: 0x0  nop
    ctx->pc = 0x44709cu;
    // NOP
}
