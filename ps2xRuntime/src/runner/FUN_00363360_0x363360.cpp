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

// Function: FUN_00363360
// Address: 0x363360 - 0x363394
void FUN_00363360_0x363360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363360_0x363360");
#endif

    switch (ctx->pc) {
        case 0x363380u: goto label_363380;
        default: break;
    }

    ctx->pc = 0x363360u;

    // 0x363360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x363360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x363364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x363368: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x363368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36336c: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x36336cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x363370: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x363370u;
    {
        const bool branch_taken_0x363370 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x363374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363370u;
        // 0x363374: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363370) {
            ctx->pc = 0x363384u;
            goto label_363384;
        }
    }
    ctx->pc = 0x363378u;
    // 0x363378: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x363378u;
    SET_GPR_U32(ctx, 31, 0x363380u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363378u, 0x363380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363380u;
label_363380:
    // 0x363380: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x363380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363384:
    // 0x363384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x363388: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x363388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36338c: 0x3e00008  jr          $ra
    ctx->pc = 0x36338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36338Cu;
        // 0x363390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36338Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363394u;
}
