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

// Function: sub_00812250
// Address: 0x812250 - 0x812278
void sub_00812250_0x812250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00812250_0x812250");
#endif

    ctx->pc = 0x812250u;

    // 0x812250: 0x8f82209c  lw          $v0, 0x209C($gp)
    ctx->pc = 0x812250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
    // 0x812254: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x812254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x812258: 0x2463d8e0  addiu       $v1, $v1, -0x2720
    ctx->pc = 0x812258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957280));
    // 0x81225c: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x81225cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x812260: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x812260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x812264: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x812264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x812268: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x812268u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x81226c: 0x3e00008  jr          $ra
    ctx->pc = 0x81226Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81226Cu;
        // 0x812270: 0xaf82209c  sw          $v0, 0x209C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8348), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81226Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x812274u;
    // 0x812274: 0x0  nop
    ctx->pc = 0x812274u;
    // NOP
}
