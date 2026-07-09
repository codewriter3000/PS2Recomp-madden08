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

// Function: sub_0022AF88
// Address: 0x22af88 - 0x22afb8
void sub_0022AF88_0x22af88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AF88_0x22af88");
#endif

    switch (ctx->pc) {
        case 0x22afa8u: goto label_22afa8;
        default: break;
    }

    ctx->pc = 0x22af88u;

    // 0x22af88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22af88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22af8c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x22af8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22af90: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x22af90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22af94: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22af94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22af98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22af98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22af9c: 0x244567f0  addiu       $a1, $v0, 0x67F0
    ctx->pc = 0x22af9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 26608));
    // 0x22afa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22AFA0u;
    SET_GPR_U32(ctx, 31, 0x22AFA8u);
    ctx->pc = 0x22AFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AFA0u;
    // 0x22afa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22AFA0u, 0x22AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AFA8u;
label_22afa8:
    // 0x22afa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22afa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22afac: 0x3e00008  jr          $ra
    ctx->pc = 0x22AFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AFACu;
        // 0x22afb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AFB4u;
    // 0x22afb4: 0x0  nop
    ctx->pc = 0x22afb4u;
    // NOP
}
