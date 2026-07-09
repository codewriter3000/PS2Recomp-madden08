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

// Function: sub_007B8390
// Address: 0x7b8390 - 0x7b83b0
void sub_007B8390_0x7b8390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B8390_0x7b8390");
#endif

    ctx->pc = 0x7b8390u;

    // 0x7b8390: 0x8f831b2c  lw          $v1, 0x1B2C($gp)
    ctx->pc = 0x7b8390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6956)));
    // 0x7b8394: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x7b8394u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x7b8398: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x7b8398u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x7b839c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7b839cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7b83a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b83a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b83a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B83A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B83A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B83A4u;
        // 0x7b83a8: 0xaf831b2c  sw          $v1, 0x1B2C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 6956), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B83A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B83ACu;
    // 0x7b83ac: 0x0  nop
    ctx->pc = 0x7b83acu;
    // NOP
}
