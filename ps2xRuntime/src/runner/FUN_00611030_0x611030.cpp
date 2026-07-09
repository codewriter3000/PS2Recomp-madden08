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

// Function: FUN_00611030
// Address: 0x611030 - 0x611058
void FUN_00611030_0x611030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00611030_0x611030");
#endif

    switch (ctx->pc) {
        case 0x611044u: goto label_611044;
        default: break;
    }

    ctx->pc = 0x611030u;

    // 0x611030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x611030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x611034: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x611034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x611038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x611038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61103c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x61103Cu;
    SET_GPR_U32(ctx, 31, 0x611044u);
    ctx->pc = 0x611040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61103Cu;
    // 0x611040: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x61103Cu, 0x611044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611044u;
label_611044:
    // 0x611044: 0xac500120  sw          $s0, 0x120($v0)
    ctx->pc = 0x611044u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 288), GPR_U32(ctx, 16));
    // 0x611048: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x611048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61104c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61104cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x611050: 0x3e00008  jr          $ra
    ctx->pc = 0x611050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611050u;
        // 0x611054: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611058u;
}
