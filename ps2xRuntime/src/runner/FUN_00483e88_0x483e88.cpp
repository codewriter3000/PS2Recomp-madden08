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

// Function: FUN_00483e88
// Address: 0x483e88 - 0x483ea8
void FUN_00483e88_0x483e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483e88_0x483e88");
#endif

    switch (ctx->pc) {
        case 0x483e9cu: goto label_483e9c;
        default: break;
    }

    ctx->pc = 0x483e88u;

    // 0x483e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x483e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483e94: 0xc120ef2  jal         func_483BC8
    ctx->pc = 0x483E94u;
    SET_GPR_U32(ctx, 31, 0x483E9Cu);
    ctx->pc = 0x483E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483E94u;
    // 0x483e98: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x483BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x483BC8u, 0x483E94u, 0x483E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483E9Cu;
label_483e9c:
    // 0x483e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x483EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483EA0u;
        // 0x483ea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483EA8u;
}
