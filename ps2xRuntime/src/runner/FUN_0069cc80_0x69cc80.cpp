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

// Function: FUN_0069cc80
// Address: 0x69cc80 - 0x69ccc0
void FUN_0069cc80_0x69cc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069cc80_0x69cc80");
#endif

    switch (ctx->pc) {
        case 0x69cc94u: goto label_69cc94;
        case 0x69cca0u: goto label_69cca0;
        case 0x69ccb0u: goto label_69ccb0;
        default: break;
    }

    ctx->pc = 0x69cc80u;

    // 0x69cc80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69cc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69cc84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69cc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69cc88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69cc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69cc8c: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69CC8Cu;
    SET_GPR_U32(ctx, 31, 0x69CC94u);
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69CC8Cu, 0x69CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CC94u;
label_69cc94:
    // 0x69cc94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69cc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cc98: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69CC98u;
    SET_GPR_U32(ctx, 31, 0x69CCA0u);
    ctx->pc = 0x69CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CC98u;
    // 0x69cc9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69CC98u, 0x69CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CCA0u;
label_69cca0:
    // 0x69cca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69cca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cca4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x69cca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cca8: 0xc11bfea  jal         func_46FFA8
    ctx->pc = 0x69CCA8u;
    SET_GPR_U32(ctx, 31, 0x69CCB0u);
    ctx->pc = 0x69CCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CCA8u;
    // 0x69ccac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FFA8u, 0x69CCA8u, 0x69CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CCB0u;
label_69ccb0:
    // 0x69ccb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69ccb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69ccb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69ccb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69ccb8: 0x3e00008  jr          $ra
    ctx->pc = 0x69CCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CCB8u;
        // 0x69ccbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69CCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69CCC0u;
}
