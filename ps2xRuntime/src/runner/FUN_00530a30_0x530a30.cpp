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

// Function: FUN_00530a30
// Address: 0x530a30 - 0x530a58
void FUN_00530a30_0x530a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00530a30_0x530a30");
#endif

    switch (ctx->pc) {
        case 0x530a44u: goto label_530a44;
        case 0x530a4cu: goto label_530a4c;
        default: break;
    }

    ctx->pc = 0x530a30u;

    // 0x530a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x530a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x530a34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x530a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x530a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x530a3c: 0xc129814  jal         func_4A6050
    ctx->pc = 0x530A3Cu;
    SET_GPR_U32(ctx, 31, 0x530A44u);
    ctx->pc = 0x530A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530A3Cu;
    // 0x530a40: 0x8c840108  lw          $a0, 0x108($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x530A3Cu, 0x530A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530A44u;
label_530a44:
    // 0x530a44: 0xc1eb108  jal         func_7AC420
    ctx->pc = 0x530A44u;
    SET_GPR_U32(ctx, 31, 0x530A4Cu);
    ctx->pc = 0x530A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530A44u;
    // 0x530a48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC420u, 0x530A44u, 0x530A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530A4Cu;
label_530a4c:
    // 0x530a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x530a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x530a50: 0x3e00008  jr          $ra
    ctx->pc = 0x530A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x530A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530A50u;
        // 0x530a54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530A58u;
}
