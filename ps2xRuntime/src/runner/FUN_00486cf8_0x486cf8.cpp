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

// Function: FUN_00486cf8
// Address: 0x486cf8 - 0x486d18
void FUN_00486cf8_0x486cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486cf8_0x486cf8");
#endif

    switch (ctx->pc) {
        case 0x486d08u: goto label_486d08;
        default: break;
    }

    ctx->pc = 0x486cf8u;

    // 0x486cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486d00: 0xc206910  jal         func_81A440
    ctx->pc = 0x486D00u;
    SET_GPR_U32(ctx, 31, 0x486D08u);
    ctx->pc = 0x486D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486D00u;
    // 0x486d04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A440u, 0x486D00u, 0x486D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486D08u;
label_486d08:
    // 0x486d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x486d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486d0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486d10: 0x3e00008  jr          $ra
    ctx->pc = 0x486D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486D10u;
        // 0x486d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x486D18u;
}
