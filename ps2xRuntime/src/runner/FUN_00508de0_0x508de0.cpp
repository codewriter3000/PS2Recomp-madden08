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

// Function: FUN_00508de0
// Address: 0x508de0 - 0x508e14
void FUN_00508de0_0x508de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00508de0_0x508de0");
#endif

    switch (ctx->pc) {
        case 0x508df8u: goto label_508df8;
        case 0x508e00u: goto label_508e00;
        default: break;
    }

    ctx->pc = 0x508de0u;

    // 0x508de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x508de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x508de4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x508de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508de8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x508de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x508dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x508decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x508df0: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x508DF0u;
    SET_GPR_U32(ctx, 31, 0x508DF8u);
    ctx->pc = 0x508DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508DF0u;
    // 0x508df4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x508DF0u, 0x508DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508DF8u;
label_508df8:
    // 0x508df8: 0xc18165c  jal         func_605970
    ctx->pc = 0x508DF8u;
    SET_GPR_U32(ctx, 31, 0x508E00u);
    ctx->pc = 0x508DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508DF8u;
    // 0x508dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x508DF8u, 0x508E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508E00u;
label_508e00:
    // 0x508e00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x508e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x508e04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x508e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x508e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x508e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x508E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508E0Cu;
        // 0x508e10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508E14u;
}
