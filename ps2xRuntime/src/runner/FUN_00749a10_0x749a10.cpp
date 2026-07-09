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

// Function: FUN_00749a10
// Address: 0x749a10 - 0x749a30
void FUN_00749a10_0x749a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00749a10_0x749a10");
#endif

    switch (ctx->pc) {
        case 0x749a24u: goto label_749a24;
        default: break;
    }

    ctx->pc = 0x749a10u;

    // 0x749a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x749a14: 0x3c040075  lui         $a0, 0x75
    ctx->pc = 0x749a14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x749a18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749a1c: 0xc1efc66  jal         func_7BF198
    ctx->pc = 0x749A1Cu;
    SET_GPR_U32(ctx, 31, 0x749A24u);
    ctx->pc = 0x749A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749A1Cu;
    // 0x749a20: 0x24849808  addiu       $a0, $a0, -0x67F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF198u, 0x749A1Cu, 0x749A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749A24u;
label_749a24:
    // 0x749a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749a28: 0x3e00008  jr          $ra
    ctx->pc = 0x749A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749A28u;
        // 0x749a2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749A30u;
}
