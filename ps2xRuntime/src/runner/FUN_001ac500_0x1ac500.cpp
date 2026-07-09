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

// Function: FUN_001ac500
// Address: 0x1ac500 - 0x1ac538
void FUN_001ac500_0x1ac500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ac500_0x1ac500");
#endif

    switch (ctx->pc) {
        case 0x1ac524u: goto label_1ac524;
        default: break;
    }

    ctx->pc = 0x1ac500u;

    // 0x1ac500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ac500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ac504: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1ac504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac508: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ac508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ac50c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ac50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ac510: 0x24a5c9c8  addiu       $a1, $a1, -0x3638
    ctx->pc = 0x1ac510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953416));
    // 0x1ac514: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x1ac514u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ac518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac51c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC51Cu;
    SET_GPR_U32(ctx, 31, 0x1AC524u);
    ctx->pc = 0x1AC520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC51Cu;
    // 0x1ac520: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC51Cu, 0x1AC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC524u;
label_1ac524:
    // 0x1ac524: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1ac524u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac528: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ac528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac52c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1ac52cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1ac530: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC530u;
        // 0x1ac534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC538u;
}
