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

// Function: FUN_001d87a0
// Address: 0x1d87a0 - 0x1d87c8
void FUN_001d87a0_0x1d87a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d87a0_0x1d87a0");
#endif

    ctx->pc = 0x1d87a0u;

    // 0x1d87a0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1d87a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1d87a4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1d87a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1d87a8: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1d87a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1d87ac: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x1d87acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
    // 0x1d87b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d87b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d87b4: 0xaca7002c  sw          $a3, 0x2C($a1)
    ctx->pc = 0x1d87b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 7));
    // 0x1d87b8: 0x90820046  lbu         $v0, 0x46($a0)
    ctx->pc = 0x1d87b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x1d87bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d87bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d87c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D87C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D87C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D87C0u;
        // 0x1d87c4: 0xa0820046  sb          $v0, 0x46($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 70), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D87C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D87C8u;
}
