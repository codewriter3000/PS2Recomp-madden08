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

// Function: FUN_003b7e20
// Address: 0x3b7e20 - 0x3b7e58
void FUN_003b7e20_0x3b7e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b7e20_0x3b7e20");
#endif

    switch (ctx->pc) {
        case 0x3b7e30u: goto label_3b7e30;
        case 0x3b7e44u: goto label_3b7e44;
        case 0x3b7e4cu: goto label_3b7e4c;
        default: break;
    }

    ctx->pc = 0x3b7e20u;

    // 0x3b7e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b7e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b7e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b7e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b7e28: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B7E28u;
    SET_GPR_U32(ctx, 31, 0x3B7E30u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B7E28u, 0x3B7E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7E30u;
label_3b7e30:
    // 0x3b7e30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b7e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7e34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b7e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7e38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b7e38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7e3c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B7E3Cu;
    SET_GPR_U32(ctx, 31, 0x3B7E44u);
    ctx->pc = 0x3B7E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7E3Cu;
    // 0x3b7e40: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B7E3Cu, 0x3B7E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7E44u;
label_3b7e44:
    // 0x3b7e44: 0xc0edc9c  jal         func_3B7270
    ctx->pc = 0x3B7E44u;
    SET_GPR_U32(ctx, 31, 0x3B7E4Cu);
    ctx->pc = 0x3B7E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7E44u;
    // 0x3b7e48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7270u, 0x3B7E44u, 0x3B7E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7E4Cu;
label_3b7e4c:
    // 0x3b7e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b7e50: 0x3e00008  jr          $ra
    ctx->pc = 0x3B7E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E50u;
        // 0x3b7e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7E58u;
}
