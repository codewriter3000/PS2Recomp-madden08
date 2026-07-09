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

// Function: sub_003CD768
// Address: 0x3cd768 - 0x3cd780
void sub_003CD768_0x3cd768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CD768_0x3cd768");
#endif

    ctx->pc = 0x3cd768u;

    // 0x3cd768: 0x3c037866  lui         $v1, 0x7866
    ctx->pc = 0x3cd768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30822 << 16));
    // 0x3cd76c: 0x3463676d  ori         $v1, $v1, 0x676D
    ctx->pc = 0x3cd76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26477);
    // 0x3cd770: 0xa31026  xor         $v0, $a1, $v1
    ctx->pc = 0x3cd770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x3cd774: 0x3e00008  jr          $ra
    ctx->pc = 0x3CD774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD774u;
        // 0x3cd778: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD77Cu;
    // 0x3cd77c: 0x0  nop
    ctx->pc = 0x3cd77cu;
    // NOP
}
