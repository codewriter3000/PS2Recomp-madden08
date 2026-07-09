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

// Function: sub_005E1058
// Address: 0x5e1058 - 0x5e1078
void sub_005E1058_0x5e1058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E1058_0x5e1058");
#endif

    ctx->pc = 0x5e1058u;

    // 0x5e1058: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e1058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e105c: 0x9443004c  lhu         $v1, 0x4C($v0)
    ctx->pc = 0x5e105cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x5e1060: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x5e1060u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x5e1064: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e1064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e1068: 0x9443004e  lhu         $v1, 0x4E($v0)
    ctx->pc = 0x5e1068u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 78)));
    // 0x5e106c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E106Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E106Cu;
        // 0x5e1070: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E106Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1074u;
    // 0x5e1074: 0x0  nop
    ctx->pc = 0x5e1074u;
    // NOP
}
