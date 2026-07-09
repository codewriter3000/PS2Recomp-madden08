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

// Function: FUN_0036bf10
// Address: 0x36bf10 - 0x36bf38
void FUN_0036bf10_0x36bf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036bf10_0x36bf10");
#endif

    switch (ctx->pc) {
        case 0x36bf2cu: goto label_36bf2c;
        default: break;
    }

    ctx->pc = 0x36bf10u;

    // 0x36bf10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36bf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36bf14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36bf14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36bf18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36bf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36bf1c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x36bf1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bf20: 0x2442b238  addiu       $v0, $v0, -0x4DC8
    ctx->pc = 0x36bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947384));
    // 0x36bf24: 0xc0dd36a  jal         func_374DA8
    ctx->pc = 0x36BF24u;
    SET_GPR_U32(ctx, 31, 0x36BF2Cu);
    ctx->pc = 0x36BF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BF24u;
    // 0x36bf28: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374DA8u, 0x36BF24u, 0x36BF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BF2Cu;
label_36bf2c:
    // 0x36bf2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36bf30: 0x3e00008  jr          $ra
    ctx->pc = 0x36BF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BF30u;
        // 0x36bf34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36BF38u;
}
