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

// Function: FUN_0069fc28
// Address: 0x69fc28 - 0x69fc58
void FUN_0069fc28_0x69fc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069fc28_0x69fc28");
#endif

    switch (ctx->pc) {
        case 0x69fc44u: goto label_69fc44;
        default: break;
    }

    ctx->pc = 0x69fc28u;

    // 0x69fc28: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x69fc28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fc2c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69fc2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69fc30: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69fc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fc34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69fc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69fc38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69fc38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fc3c: 0xc1f2b4c  jal         func_7CAD30
    ctx->pc = 0x69FC3Cu;
    SET_GPR_U32(ctx, 31, 0x69FC44u);
    ctx->pc = 0x69FC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FC3Cu;
    // 0x69fc40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAD30u, 0x69FC3Cu, 0x69FC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FC44u;
label_69fc44:
    // 0x69fc44: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x69fc44u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x69fc48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69fc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69fc4c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x69fc4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x69fc50: 0x3e00008  jr          $ra
    ctx->pc = 0x69FC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FC50u;
        // 0x69fc54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69FC58u;
}
