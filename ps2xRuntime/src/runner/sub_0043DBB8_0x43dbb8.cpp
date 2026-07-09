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

// Function: sub_0043DBB8
// Address: 0x43dbb8 - 0x43dbf0
void sub_0043DBB8_0x43dbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043DBB8_0x43dbb8");
#endif

    ctx->pc = 0x43dbb8u;

    // 0x43dbb8: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43dbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43dbbc: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x43dbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x43dbc0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x43dbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x43dbc4: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43dbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43dbc8: 0x8c430098  lw          $v1, 0x98($v0)
    ctx->pc = 0x43dbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 152)));
    // 0x43dbcc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x43dbccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x43dbd0: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43dbd4: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x43dbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x43dbd8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x43dbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x43dbdc: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43dbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43dbe0: 0x8c4300a0  lw          $v1, 0xA0($v0)
    ctx->pc = 0x43dbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x43dbe4: 0x3e00008  jr          $ra
    ctx->pc = 0x43DBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DBE4u;
        // 0x43dbe8: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DBECu;
    // 0x43dbec: 0x0  nop
    ctx->pc = 0x43dbecu;
    // NOP
}
