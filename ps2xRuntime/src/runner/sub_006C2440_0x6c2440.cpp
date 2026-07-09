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

// Function: sub_006C2440
// Address: 0x6c2440 - 0x6c2470
void sub_006C2440_0x6c2440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2440_0x6c2440");
#endif

    switch (ctx->pc) {
        case 0x6c2450u: goto label_6c2450;
        case 0x6c245cu: goto label_6c245c;
        default: break;
    }

    ctx->pc = 0x6c2440u;

    // 0x6c2440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c2440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c2444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c2444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c2448: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6C2448u;
    SET_GPR_U32(ctx, 31, 0x6C2450u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6C2448u, 0x6C2450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2450u;
label_6c2450:
    // 0x6c2450: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6c2450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6c2454: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x6C2454u;
    SET_GPR_U32(ctx, 31, 0x6C245Cu);
    ctx->pc = 0x6C2458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2454u;
    // 0x6c2458: 0xa382baf8  sb          $v0, -0x4508($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949624), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x6C2454u, 0x6C245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C245Cu;
label_6c245c:
    // 0x6c245c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c245cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c2460: 0xaf82bafc  sw          $v0, -0x4504($gp)
    ctx->pc = 0x6c2460u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949628), GPR_U32(ctx, 2));
    // 0x6c2464: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2464u;
        // 0x6c2468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C246Cu;
    // 0x6c246c: 0x0  nop
    ctx->pc = 0x6c246cu;
    // NOP
}
