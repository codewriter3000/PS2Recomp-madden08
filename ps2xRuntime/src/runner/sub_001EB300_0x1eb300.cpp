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

// Function: sub_001EB300
// Address: 0x1eb300 - 0x1eb338
void sub_001EB300_0x1eb300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB300_0x1eb300");
#endif

    switch (ctx->pc) {
        case 0x1eb328u: goto label_1eb328;
        default: break;
    }

    ctx->pc = 0x1eb300u;

    // 0x1eb300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eb304: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eb308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eb308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1eb30c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb310: 0x24a5d428  addiu       $a1, $a1, -0x2BD8
    ctx->pc = 0x1eb310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956072));
    // 0x1eb314: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1eb314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb318: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1eb318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb31c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eb31cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb320: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB320u;
    SET_GPR_U32(ctx, 31, 0x1EB328u);
    ctx->pc = 0x1EB324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB320u;
    // 0x1eb324: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB320u, 0x1EB328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB328u;
label_1eb328:
    // 0x1eb328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1eb328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb32c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB32Cu;
        // 0x1eb330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB334u;
    // 0x1eb334: 0x0  nop
    ctx->pc = 0x1eb334u;
    // NOP
}
