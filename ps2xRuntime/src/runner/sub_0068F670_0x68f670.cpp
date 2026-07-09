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

// Function: sub_0068F670
// Address: 0x68f670 - 0x68f698
void sub_0068F670_0x68f670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068F670_0x68f670");
#endif

    ctx->pc = 0x68f670u;

    // 0x68f670: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x68f670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x68f674: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x68f674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x68f678: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68f678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68f67c: 0xaf82af0c  sw          $v0, -0x50F4($gp)
    ctx->pc = 0x68f67cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946572), GPR_U32(ctx, 2));
    // 0x68f680: 0xaf83af10  sw          $v1, -0x50F0($gp)
    ctx->pc = 0x68f680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946576), GPR_U32(ctx, 3));
    // 0x68f684: 0xa384af18  sb          $a0, -0x50E8($gp)
    ctx->pc = 0x68f684u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946584), (uint8_t)GPR_U32(ctx, 4));
    // 0x68f688: 0xaf80af14  sw          $zero, -0x50EC($gp)
    ctx->pc = 0x68f688u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946580), GPR_U32(ctx, 0));
    // 0x68f68c: 0x3e00008  jr          $ra
    ctx->pc = 0x68F68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F68Cu;
        // 0x68f690: 0xa380af19  sb          $zero, -0x50E7($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294946585), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F694u;
    // 0x68f694: 0x0  nop
    ctx->pc = 0x68f694u;
    // NOP
}
