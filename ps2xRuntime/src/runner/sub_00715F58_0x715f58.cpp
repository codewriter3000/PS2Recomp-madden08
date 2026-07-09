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

// Function: sub_00715F58
// Address: 0x715f58 - 0x715f78
void sub_00715F58_0x715f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715F58_0x715f58");
#endif

    ctx->pc = 0x715f58u;

    // 0x715f58: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x715f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x715f5c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x715f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x715f60: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x715f60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x715f64: 0x244287e8  addiu       $v0, $v0, -0x7818
    ctx->pc = 0x715f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936552));
    // 0x715f68: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x715f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x715f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x715F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715F6Cu;
        // 0x715f70: 0x90820021  lbu         $v0, 0x21($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715F74u;
    // 0x715f74: 0x0  nop
    ctx->pc = 0x715f74u;
    // NOP
}
