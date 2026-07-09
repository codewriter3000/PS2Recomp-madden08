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

// Function: sub_007EBBF8
// Address: 0x7ebbf8 - 0x7ebc20
void sub_007EBBF8_0x7ebbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EBBF8_0x7ebbf8");
#endif

    ctx->pc = 0x7ebbf8u;

    // 0x7ebbf8: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x7ebbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7ebbfc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7ebbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7ebc00: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x7ebc00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7ebc04: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x7ebc04u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7ebc08: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7ebc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7ebc0c: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x7ebc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x7ebc10: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7ebc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7ebc14: 0x3e00008  jr          $ra
    ctx->pc = 0x7EBC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBC14u;
        // 0x7ebc18: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EBC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EBC1Cu;
    // 0x7ebc1c: 0x0  nop
    ctx->pc = 0x7ebc1cu;
    // NOP
}
