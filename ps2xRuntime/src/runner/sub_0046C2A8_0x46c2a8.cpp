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

// Function: sub_0046C2A8
// Address: 0x46c2a8 - 0x46c2d8
void sub_0046C2A8_0x46c2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C2A8_0x46c2a8");
#endif

    ctx->pc = 0x46c2a8u;

    // 0x46c2a8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x46c2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x46c2ac: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x46c2acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x46c2b0: 0x854821  addu        $t1, $a0, $a1
    ctx->pc = 0x46c2b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x46c2b4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x46c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x46c2b8: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x46c2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c2bc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x46c2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x46c2c0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x46c2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x46c2c4: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x46c2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x46c2c8: 0x91220008  lbu         $v0, 0x8($t1)
    ctx->pc = 0x46c2c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x46c2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x46C2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C2CCu;
        // 0x46c2d0: 0xa1020000  sb          $v0, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C2D4u;
    // 0x46c2d4: 0x0  nop
    ctx->pc = 0x46c2d4u;
    // NOP
}
