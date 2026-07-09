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

// Function: sub_00580B90
// Address: 0x580b90 - 0x580bb8
void sub_00580B90_0x580b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00580B90_0x580b90");
#endif

    ctx->pc = 0x580b90u;

    // 0x580b90: 0x8c8201d0  lw          $v0, 0x1D0($a0)
    ctx->pc = 0x580b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 464)));
    // 0x580b94: 0x8c8501dc  lw          $a1, 0x1DC($a0)
    ctx->pc = 0x580b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 476)));
    // 0x580b98: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x580b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x580b9c: 0xac8201d0  sw          $v0, 0x1D0($a0)
    ctx->pc = 0x580b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 464), GPR_U32(ctx, 2));
    // 0x580ba0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x580ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x580ba4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x580ba4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x580ba8: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x580ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x580bac: 0x3e00008  jr          $ra
    ctx->pc = 0x580BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580BACu;
        // 0x580bb0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580BB4u;
    // 0x580bb4: 0x0  nop
    ctx->pc = 0x580bb4u;
    // NOP
}
