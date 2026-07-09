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

// Function: FUN_001e24b0
// Address: 0x1e24b0 - 0x1e24e0
void FUN_001e24b0_0x1e24b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e24b0_0x1e24b0");
#endif

    switch (ctx->pc) {
        case 0x1e24d4u: goto label_1e24d4;
        default: break;
    }

    ctx->pc = 0x1e24b0u;

    // 0x1e24b0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e24b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e24b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e24b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e24b8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1e24b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e24bc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1e24bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e24c0: 0x8f84d838  lw          $a0, -0x27C8($gp)
    ctx->pc = 0x1e24c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957112)));
    // 0x1e24c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e24c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e24c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e24c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e24cc: 0xc070d42  jal         func_1C3508
    ctx->pc = 0x1E24CCu;
    SET_GPR_U32(ctx, 31, 0x1E24D4u);
    ctx->pc = 0x1E24D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E24CCu;
    // 0x1e24d0: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3508u, 0x1E24CCu, 0x1E24D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E24D4u;
label_1e24d4:
    // 0x1e24d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e24d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e24d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E24D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E24DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E24D8u;
        // 0x1e24dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E24D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E24E0u;
}
