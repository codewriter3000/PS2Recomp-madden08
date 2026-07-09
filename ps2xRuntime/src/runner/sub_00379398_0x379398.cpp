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

// Function: sub_00379398
// Address: 0x379398 - 0x3793b0
void sub_00379398_0x379398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00379398_0x379398");
#endif

    ctx->pc = 0x379398u;

    // 0x379398: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x379398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37939c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x37939cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3793a0: 0x24634878  addiu       $v1, $v1, 0x4878
    ctx->pc = 0x3793a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18552));
    // 0x3793a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3793A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3793A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3793A4u;
        // 0x3793a8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3793A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3793ACu;
    // 0x3793ac: 0x0  nop
    ctx->pc = 0x3793acu;
    // NOP
}
