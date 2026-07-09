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

// Function: sub_00449E48
// Address: 0x449e48 - 0x449e60
void sub_00449E48_0x449e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00449E48_0x449e48");
#endif

    ctx->pc = 0x449e48u;

    // 0x449e48: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x449e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x449e4c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x449e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449e50: 0x24630830  addiu       $v1, $v1, 0x830
    ctx->pc = 0x449e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2096));
    // 0x449e54: 0x3e00008  jr          $ra
    ctx->pc = 0x449E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449E54u;
        // 0x449e58: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449E5Cu;
    // 0x449e5c: 0x0  nop
    ctx->pc = 0x449e5cu;
    // NOP
}
