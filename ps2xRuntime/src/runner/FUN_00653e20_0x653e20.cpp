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

// Function: FUN_00653e20
// Address: 0x653e20 - 0x653e50
void FUN_00653e20_0x653e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00653e20_0x653e20");
#endif

    switch (ctx->pc) {
        case 0x653e44u: goto label_653e44;
        default: break;
    }

    ctx->pc = 0x653e20u;

    // 0x653e20: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x653e20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653e24: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x653e24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x653e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x653e2c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x653e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653e30: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x653e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x653e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x653e38: 0x24a59720  addiu       $a1, $a1, -0x68E0
    ctx->pc = 0x653e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940448));
    // 0x653e3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653E3Cu;
    SET_GPR_U32(ctx, 31, 0x653E44u);
    ctx->pc = 0x653E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653E3Cu;
    // 0x653e40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653E3Cu, 0x653E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653E44u;
label_653e44:
    // 0x653e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x653e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x653e48: 0x3e00008  jr          $ra
    ctx->pc = 0x653E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653E48u;
        // 0x653e4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653E50u;
}
