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

// Function: FUN_003338f8
// Address: 0x3338f8 - 0x333920
void FUN_003338f8_0x3338f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003338f8_0x3338f8");
#endif

    switch (ctx->pc) {
        case 0x33390cu: goto label_33390c;
        default: break;
    }

    ctx->pc = 0x3338f8u;

    // 0x3338f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3338f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3338fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3338fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x333900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x333904: 0xc0cce48  jal         func_333920
    ctx->pc = 0x333904u;
    SET_GPR_U32(ctx, 31, 0x33390Cu);
    ctx->pc = 0x333908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333904u;
    // 0x333908: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333920u, 0x333904u, 0x33390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33390Cu;
label_33390c:
    // 0x33390c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x33390cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333914: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x333914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333918: 0x3e00008  jr          $ra
    ctx->pc = 0x333918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333918u;
        // 0x33391c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333920u;
}
