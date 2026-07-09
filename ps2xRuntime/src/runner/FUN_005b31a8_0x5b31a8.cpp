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

// Function: FUN_005b31a8
// Address: 0x5b31a8 - 0x5b31d0
void FUN_005b31a8_0x5b31a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b31a8_0x5b31a8");
#endif

    ctx->pc = 0x5b31a8u;

    // 0x5b31a8: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b31a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b31ac: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b31acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b31b0: 0xa23818  mult        $a3, $a1, $v0
    ctx->pc = 0x5b31b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x5b31b4: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x5b31b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x5b31b8: 0x9062027c  lbu         $v0, 0x27C($v1)
    ctx->pc = 0x5b31b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 636)));
    // 0x5b31bc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B31BCu;
    {
        const bool branch_taken_0x5b31bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B31BCu;
        // 0x5b31c0: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b31bc) {
            ctx->pc = 0x5B31C8u;
            goto label_5b31c8;
        }
    }
    ctx->pc = 0x5B31C4u;
    // 0x5b31c4: 0xa066027c  sb          $a2, 0x27C($v1)
    ctx->pc = 0x5b31c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 636), (uint8_t)GPR_U32(ctx, 6));
label_5b31c8:
    // 0x5b31c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B31C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B31C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B31D0u;
}
