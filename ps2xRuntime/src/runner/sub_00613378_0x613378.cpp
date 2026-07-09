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

// Function: sub_00613378
// Address: 0x613378 - 0x613398
void sub_00613378_0x613378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00613378_0x613378");
#endif

    ctx->pc = 0x613378u;

    // 0x613378: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x613378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x61337c: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x61337cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x613380: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x613380u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
    // 0x613384: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x613384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x613388: 0xe44c0020  swc1        $f12, 0x20($v0)
    ctx->pc = 0x613388u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x61338c: 0x3e00008  jr          $ra
    ctx->pc = 0x61338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61338Cu;
        // 0x613390: 0xac43005c  sw          $v1, 0x5C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61338Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613394u;
    // 0x613394: 0x0  nop
    ctx->pc = 0x613394u;
    // NOP
}
