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

// Function: FUN_005b7078
// Address: 0x5b7078 - 0x5b70a8
void FUN_005b7078_0x5b7078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b7078_0x5b7078");
#endif

    switch (ctx->pc) {
        case 0x5b7088u: goto label_5b7088;
        default: break;
    }

    ctx->pc = 0x5b7078u;

    // 0x5b7078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b7078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b707c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b707cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b7080: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B7080u;
    SET_GPR_U32(ctx, 31, 0x5B7088u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B7080u, 0x5B7088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7088u;
label_5b7088:
    // 0x5b7088: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x5b7088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5b708c: 0x8f8498b0  lw          $a0, -0x6750($gp)
    ctx->pc = 0x5b708cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b7090: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5b7090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5b7094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b7098: 0x24420530  addiu       $v0, $v0, 0x530
    ctx->pc = 0x5b7098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1328));
    // 0x5b709c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b709cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b70a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B70A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B70A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B70A0u;
        // 0x5b70a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B70A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B70A8u;
}
