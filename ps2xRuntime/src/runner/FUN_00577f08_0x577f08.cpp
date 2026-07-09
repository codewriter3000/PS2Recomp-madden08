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

// Function: FUN_00577f08
// Address: 0x577f08 - 0x577f48
void FUN_00577f08_0x577f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00577f08_0x577f08");
#endif

    switch (ctx->pc) {
        case 0x577f3cu: goto label_577f3c;
        default: break;
    }

    ctx->pc = 0x577f08u;

    // 0x577f08: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x577f08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577f0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x577f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x577f10: 0x8f8392f4  lw          $v1, -0x6D0C($gp)
    ctx->pc = 0x577f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x577f14: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x577f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x577f1c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x577f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577f20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x577f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x577f24: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x577f24u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x577f28: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x577f28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x577f2c: 0x25087eb0  addiu       $t0, $t0, 0x7EB0
    ctx->pc = 0x577f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32432));
    // 0x577f30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x577f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x577f34: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x577F34u;
    SET_GPR_U32(ctx, 31, 0x577F3Cu);
    ctx->pc = 0x577F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577F34u;
    // 0x577f38: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x577F34u, 0x577F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577F3Cu;
label_577f3c:
    // 0x577f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577f40: 0x3e00008  jr          $ra
    ctx->pc = 0x577F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577F40u;
        // 0x577f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577F48u;
}
