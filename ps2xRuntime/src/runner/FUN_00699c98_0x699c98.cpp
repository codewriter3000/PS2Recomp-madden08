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

// Function: FUN_00699c98
// Address: 0x699c98 - 0x699cd0
void FUN_00699c98_0x699c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699c98_0x699c98");
#endif

    switch (ctx->pc) {
        case 0x699cc0u: goto label_699cc0;
        default: break;
    }

    ctx->pc = 0x699c98u;

    // 0x699c98: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x699c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x699c9c: 0x8c422944  lw          $v0, 0x2944($v0)
    ctx->pc = 0x699c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912944u));
    // 0x699ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x699ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x699ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699ca8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x699ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x699cac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x699cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699cb0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699cb4: 0xac22293c  sw          $v0, 0x293C($at)
    ctx->pc = 0x699cb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91293Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91293Cu, _value); } while (0);
    // 0x699cb8: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x699CB8u;
    SET_GPR_U32(ctx, 31, 0x699CC0u);
    ctx->pc = 0x699CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699CB8u;
    // 0x699cbc: 0xa780b210  sh          $zero, -0x4DF0($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294947344), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x699CB8u, 0x699CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699CC0u;
label_699cc0:
    // 0x699cc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699cc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x699cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x699CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699CC8u;
        // 0x699ccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699CD0u;
}
