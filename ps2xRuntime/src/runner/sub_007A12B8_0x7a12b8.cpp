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

// Function: sub_007A12B8
// Address: 0x7a12b8 - 0x7a12d8
void sub_007A12B8_0x7a12b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A12B8_0x7a12b8");
#endif

    ctx->pc = 0x7a12b8u;

    // 0x7a12b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a12b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a12bc: 0xa3a40003  sb          $a0, 0x3($sp)
    ctx->pc = 0x7a12bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x7a12c0: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x7a12c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x7a12c4: 0xa7a60000  sh          $a2, 0x0($sp)
    ctx->pc = 0x7a12c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x7a12c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7a12c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a12cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A12CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A12D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A12CCu;
        // 0x7a12d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A12CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A12D4u;
    // 0x7a12d4: 0x0  nop
    ctx->pc = 0x7a12d4u;
    // NOP
}
