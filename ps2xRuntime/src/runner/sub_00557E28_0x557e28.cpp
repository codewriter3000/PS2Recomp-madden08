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

// Function: sub_00557E28
// Address: 0x557e28 - 0x557e40
void sub_00557E28_0x557e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00557E28_0x557e28");
#endif

    ctx->pc = 0x557e28u;

    // 0x557e28: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x557e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x557e2c: 0x8c62cda4  lw          $v0, -0x325C($v1)
    ctx->pc = 0x557e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91CDA4u));
    // 0x557e30: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x557e30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
    // 0x557e34: 0x3e00008  jr          $ra
    ctx->pc = 0x557E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557E34u;
        // 0x557e38: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557E3Cu;
    // 0x557e3c: 0x0  nop
    ctx->pc = 0x557e3cu;
    // NOP
}
