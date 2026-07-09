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

// Function: FUN_001e7a20
// Address: 0x1e7a20 - 0x1e7a48
void FUN_001e7a20_0x1e7a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e7a20_0x1e7a20");
#endif

    switch (ctx->pc) {
        case 0x1e7a3cu: goto label_1e7a3c;
        default: break;
    }

    ctx->pc = 0x1e7a20u;

    // 0x1e7a20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e7a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e7a24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e7a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e7a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e7a2c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1e7a2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7a30: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e7a30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7a34: 0xc0792c6  jal         func_1E4B18
    ctx->pc = 0x1E7A34u;
    SET_GPR_U32(ctx, 31, 0x1E7A3Cu);
    ctx->pc = 0x1E7A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7A34u;
    // 0x1e7a38: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B18u, 0x1E7A34u, 0x1E7A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A3Cu;
label_1e7a3c:
    // 0x1e7a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e7a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7a40: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7A40u;
        // 0x1e7a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7A48u;
}
