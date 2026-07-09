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

// Function: FUN_00653df0
// Address: 0x653df0 - 0x653e20
void FUN_00653df0_0x653df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00653df0_0x653df0");
#endif

    switch (ctx->pc) {
        case 0x653e14u: goto label_653e14;
        default: break;
    }

    ctx->pc = 0x653df0u;

    // 0x653df0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x653df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653df4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x653df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x653df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x653dfc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x653dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653e00: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x653e04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x653e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x653e08: 0x24a596d8  addiu       $a1, $a1, -0x6928
    ctx->pc = 0x653e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940376));
    // 0x653e0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653E0Cu;
    SET_GPR_U32(ctx, 31, 0x653E14u);
    ctx->pc = 0x653E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653E0Cu;
    // 0x653e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653E0Cu, 0x653E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653E14u;
label_653e14:
    // 0x653e14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x653e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x653e18: 0x3e00008  jr          $ra
    ctx->pc = 0x653E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653E18u;
        // 0x653e1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653E20u;
}
