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

// Function: FUN_006eb9f8
// Address: 0x6eb9f8 - 0x6eba18
void FUN_006eb9f8_0x6eb9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eb9f8_0x6eb9f8");
#endif

    switch (ctx->pc) {
        case 0x6eba0cu: goto label_6eba0c;
        default: break;
    }

    ctx->pc = 0x6eb9f8u;

    // 0x6eb9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6eb9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6eb9fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6eb9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6eba00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6eba00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6eba04: 0xc1bae76  jal         func_6EB9D8
    ctx->pc = 0x6EBA04u;
    SET_GPR_U32(ctx, 31, 0x6EBA0Cu);
    ctx->pc = 0x6EBA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBA04u;
    // 0x6eba08: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB9D8u, 0x6EBA04u, 0x6EBA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBA0Cu;
label_6eba0c:
    // 0x6eba0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eba0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eba10: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBA10u;
        // 0x6eba14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBA18u;
}
