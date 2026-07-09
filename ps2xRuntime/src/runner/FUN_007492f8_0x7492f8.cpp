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

// Function: FUN_007492f8
// Address: 0x7492f8 - 0x749318
void FUN_007492f8_0x7492f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007492f8_0x7492f8");
#endif

    switch (ctx->pc) {
        case 0x74930cu: goto label_74930c;
        default: break;
    }

    ctx->pc = 0x7492f8u;

    // 0x7492f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7492f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7492fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7492fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x749300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749304: 0xc1d24a0  jal         func_749280
    ctx->pc = 0x749304u;
    SET_GPR_U32(ctx, 31, 0x74930Cu);
    ctx->pc = 0x749308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749304u;
    // 0x749308: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749280u, 0x749304u, 0x74930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74930Cu;
label_74930c:
    // 0x74930c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74930cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749310: 0x3e00008  jr          $ra
    ctx->pc = 0x749310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749310u;
        // 0x749314: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749318u;
}
