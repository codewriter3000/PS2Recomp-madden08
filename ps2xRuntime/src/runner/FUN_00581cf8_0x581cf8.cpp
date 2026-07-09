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

// Function: FUN_00581cf8
// Address: 0x581cf8 - 0x581d18
void FUN_00581cf8_0x581cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00581cf8_0x581cf8");
#endif

    switch (ctx->pc) {
        case 0x581d0cu: goto label_581d0c;
        default: break;
    }

    ctx->pc = 0x581cf8u;

    // 0x581cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x581cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x581cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581d00: 0x8c820064  lw          $v0, 0x64($a0)
    ctx->pc = 0x581d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x581d04: 0xc1d7066  jal         func_75C198
    ctx->pc = 0x581D04u;
    SET_GPR_U32(ctx, 31, 0x581D0Cu);
    ctx->pc = 0x581D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581D04u;
    // 0x581d08: 0x94470006  lhu         $a3, 0x6($v0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C198u, 0x581D04u, 0x581D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581D0Cu;
label_581d0c:
    // 0x581d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581d10: 0x3e00008  jr          $ra
    ctx->pc = 0x581D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581D10u;
        // 0x581d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581D18u;
}
