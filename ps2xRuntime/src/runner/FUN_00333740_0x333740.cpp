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

// Function: FUN_00333740
// Address: 0x333740 - 0x333768
void FUN_00333740_0x333740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333740_0x333740");
#endif

    ctx->pc = 0x333740u;

    // 0x333740: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x333740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x333744: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x333744u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x333748: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x333748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x33374c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x33374cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x333750: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x333750u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x333754: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x333754u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x333758: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x333758u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x33375c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x33375cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x333760: 0x3e00008  jr          $ra
    ctx->pc = 0x333760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333760u;
        // 0x333764: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333768u;
}
