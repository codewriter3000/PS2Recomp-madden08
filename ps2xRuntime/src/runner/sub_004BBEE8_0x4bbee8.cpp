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

// Function: sub_004BBEE8
// Address: 0x4bbee8 - 0x4bbf00
void sub_004BBEE8_0x4bbee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BBEE8_0x4bbee8");
#endif

    ctx->pc = 0x4bbee8u;

    // 0x4bbee8: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4bbee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4bbeec: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4bbeecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bbef0: 0x3842001c  xori        $v0, $v0, 0x1C
    ctx->pc = 0x4bbef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)28);
    // 0x4bbef4: 0x3e00008  jr          $ra
    ctx->pc = 0x4BBEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BBEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBEF4u;
        // 0x4bbef8: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BBEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BBEFCu;
    // 0x4bbefc: 0x0  nop
    ctx->pc = 0x4bbefcu;
    // NOP
}
