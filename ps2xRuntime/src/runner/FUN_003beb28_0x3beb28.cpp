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

// Function: FUN_003beb28
// Address: 0x3beb28 - 0x3beb60
void FUN_003beb28_0x3beb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003beb28_0x3beb28");
#endif

    switch (ctx->pc) {
        case 0x3beb38u: goto label_3beb38;
        case 0x3beb4cu: goto label_3beb4c;
        case 0x3beb54u: goto label_3beb54;
        default: break;
    }

    ctx->pc = 0x3beb28u;

    // 0x3beb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3beb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3beb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3beb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3beb30: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3BEB30u;
    SET_GPR_U32(ctx, 31, 0x3BEB38u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BEB30u, 0x3BEB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEB38u;
label_3beb38:
    // 0x3beb38: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3beb38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3beb3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3beb3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3beb40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3beb40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3beb44: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3BEB44u;
    SET_GPR_U32(ctx, 31, 0x3BEB4Cu);
    ctx->pc = 0x3BEB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEB44u;
    // 0x3beb48: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BEB44u, 0x3BEB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEB4Cu;
label_3beb4c:
    // 0x3beb4c: 0xc0efa50  jal         func_3BE940
    ctx->pc = 0x3BEB4Cu;
    SET_GPR_U32(ctx, 31, 0x3BEB54u);
    ctx->pc = 0x3BEB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEB4Cu;
    // 0x3beb50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BE940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE940u, 0x3BEB4Cu, 0x3BEB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEB54u;
label_3beb54:
    // 0x3beb54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3beb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3beb58: 0x3e00008  jr          $ra
    ctx->pc = 0x3BEB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB58u;
        // 0x3beb5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEB60u;
}
