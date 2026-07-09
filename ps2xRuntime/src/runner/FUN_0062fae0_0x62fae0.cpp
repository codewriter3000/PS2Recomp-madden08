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

// Function: FUN_0062fae0
// Address: 0x62fae0 - 0x62fb08
void FUN_0062fae0_0x62fae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062fae0_0x62fae0");
#endif

    switch (ctx->pc) {
        case 0x62faf4u: goto label_62faf4;
        default: break;
    }

    ctx->pc = 0x62fae0u;

    // 0x62fae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x62fae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x62fae4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x62fae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x62fae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62fae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62faec: 0xc18bee6  jal         func_62FB98
    ctx->pc = 0x62FAECu;
    SET_GPR_U32(ctx, 31, 0x62FAF4u);
    ctx->pc = 0x62FAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FAECu;
    // 0x62faf0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB98u, 0x62FAECu, 0x62FAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FAF4u;
label_62faf4:
    // 0x62faf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x62faf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62faf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62faf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62fafc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x62fafcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62fb00: 0x3e00008  jr          $ra
    ctx->pc = 0x62FB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FB00u;
        // 0x62fb04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62FB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62FB08u;
}
