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

// Function: FUN_00427880
// Address: 0x427880 - 0x4278a4
void FUN_00427880_0x427880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00427880_0x427880");
#endif

    switch (ctx->pc) {
        case 0x427898u: goto label_427898;
        default: break;
    }

    ctx->pc = 0x427880u;

    // 0x427880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x427880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x427884: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x427884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x427888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x427888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42788c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x42788cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x427890: 0xc18ce54  jal         func_633950
    ctx->pc = 0x427890u;
    SET_GPR_U32(ctx, 31, 0x427898u);
    ctx->pc = 0x427894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427890u;
    // 0x427894: 0xa0403abc  sb          $zero, 0x3ABC($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 15036), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x427890u, 0x427898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427898u;
label_427898:
    // 0x427898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x427898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42789c: 0x3e00008  jr          $ra
    ctx->pc = 0x42789Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4278A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42789Cu;
        // 0x4278a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42789Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4278A4u;
}
