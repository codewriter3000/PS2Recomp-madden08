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

// Function: FUN_004b9080
// Address: 0x4b9080 - 0x4b90b0
void FUN_004b9080_0x4b9080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b9080_0x4b9080");
#endif

    switch (ctx->pc) {
        case 0x4b9098u: goto label_4b9098;
        default: break;
    }

    ctx->pc = 0x4b9080u;

    // 0x4b9080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4b9080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4b9084: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4b9084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4b9088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b9088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b908c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b908cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9090: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x4B9090u;
    SET_GPR_U32(ctx, 31, 0x4B9098u);
    ctx->pc = 0x4B9094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9090u;
    // 0x4b9094: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x4B9090u, 0x4B9098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9098u;
label_4b9098:
    // 0x4b9098: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4b9098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4b909c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b909cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b90a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4b90a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b90a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b90a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b90a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4B90A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B90ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B90A8u;
        // 0x4b90ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B90A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B90B0u;
}
