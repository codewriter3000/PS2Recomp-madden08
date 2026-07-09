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

// Function: FUN_00786310
// Address: 0x786310 - 0x786338
void FUN_00786310_0x786310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786310_0x786310");
#endif

    ctx->pc = 0x786310u;

    // 0x786310: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x786310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x786314: 0x8c624c68  lw          $v0, 0x4C68($v1)
    ctx->pc = 0x786314u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x944C68u));
    // 0x786318: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x786318u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x78631c: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x78631cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x786320: 0xac654c68  sw          $a1, 0x4C68($v1)
    ctx->pc = 0x786320u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x944C68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944C68u, _value); } while (0);
    // 0x786324: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x786324u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x786328: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x786328u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x78632c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x78632cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x786330: 0x3e00008  jr          $ra
    ctx->pc = 0x786330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786330u;
        // 0x786334: 0xaca00010  sw          $zero, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786338u;
}
