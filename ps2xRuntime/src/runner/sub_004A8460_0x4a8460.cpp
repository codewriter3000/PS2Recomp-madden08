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

// Function: sub_004A8460
// Address: 0x4a8460 - 0x4a8488
void sub_004A8460_0x4a8460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A8460_0x4a8460");
#endif

    switch (ctx->pc) {
        case 0x4a8470u: goto label_4a8470;
        default: break;
    }

    ctx->pc = 0x4a8460u;

    // 0x4a8460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a8460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a8464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a8464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a8468: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x4A8468u;
    SET_GPR_U32(ctx, 31, 0x4A8470u);
    ctx->pc = 0x4A846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8468u;
    // 0x4a846c: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x4A8468u, 0x4A8470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8470u;
label_4a8470:
    // 0x4a8470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a8470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a8474: 0xaf808b14  sw          $zero, -0x74EC($gp)
    ctx->pc = 0x4a8474u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937364), GPR_U32(ctx, 0));
    // 0x4a8478: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8478u;
        // 0x4a847c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8480u;
    // 0x4a8480: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4a8480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8484: 0x0  nop
    ctx->pc = 0x4a8484u;
    // NOP
}
