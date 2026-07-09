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

// Function: FUN_00330fd0
// Address: 0x330fd0 - 0x330ff0
void FUN_00330fd0_0x330fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00330fd0_0x330fd0");
#endif

    switch (ctx->pc) {
        case 0x330fe4u: goto label_330fe4;
        default: break;
    }

    ctx->pc = 0x330fd0u;

    // 0x330fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x330fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x330fd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x330fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x330fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x330fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x330fdc: 0xc0cc3e8  jal         func_330FA0
    ctx->pc = 0x330FDCu;
    SET_GPR_U32(ctx, 31, 0x330FE4u);
    ctx->pc = 0x330FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330FDCu;
    // 0x330fe0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x330FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330FA0u, 0x330FDCu, 0x330FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330FE4u;
label_330fe4:
    // 0x330fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x330fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x330fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x330FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330FE8u;
        // 0x330fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330FF0u;
}
