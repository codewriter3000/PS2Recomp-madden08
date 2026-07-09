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

// Function: FUN_007dfaf0
// Address: 0x7dfaf0 - 0x7dfb10
void FUN_007dfaf0_0x7dfaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dfaf0_0x7dfaf0");
#endif

    switch (ctx->pc) {
        case 0x7dfb04u: goto label_7dfb04;
        default: break;
    }

    ctx->pc = 0x7dfaf0u;

    // 0x7dfaf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dfaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dfaf4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7dfaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7dfaf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dfaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dfafc: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7DFAFCu;
    SET_GPR_U32(ctx, 31, 0x7DFB04u);
    ctx->pc = 0x7DFB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFAFCu;
    // 0x7dfb00: 0x24849fd8  addiu       $a0, $a0, -0x6028 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7DFAFCu, 0x7DFB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFB04u;
label_7dfb04:
    // 0x7dfb04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dfb04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dfb08: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFB08u;
        // 0x7dfb0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFB10u;
}
