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

// Function: sub_0079F4A8
// Address: 0x79f4a8 - 0x79f4c8
void sub_0079F4A8_0x79f4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079F4A8_0x79f4a8");
#endif

    ctx->pc = 0x79f4a8u;

    // 0x79f4a8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x79f4a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f4ac: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x79f4acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x79f4b0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x79f4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x79f4b4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x79f4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x79f4b8: 0xac800098  sw          $zero, 0x98($a0)
    ctx->pc = 0x79f4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 0));
    // 0x79f4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x79F4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F4BCu;
        // 0x79f4c0: 0xac80009c  sw          $zero, 0x9C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F4C4u;
    // 0x79f4c4: 0x0  nop
    ctx->pc = 0x79f4c4u;
    // NOP
}
