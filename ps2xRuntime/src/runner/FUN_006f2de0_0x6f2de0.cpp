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

// Function: FUN_006f2de0
// Address: 0x6f2de0 - 0x6f2e28
void FUN_006f2de0_0x6f2de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f2de0_0x6f2de0");
#endif

    switch (ctx->pc) {
        case 0x6f2e1cu: goto label_6f2e1c;
        default: break;
    }

    ctx->pc = 0x6f2de0u;

    // 0x6f2de0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6f2de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2de4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x6f2de4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f2de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f2dec: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x6f2decu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2df0: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x6f2df0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2df4: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x6f2df4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2df8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6f2df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2dfc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f2dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f2e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f2e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f2e04: 0x24a510e0  addiu       $a1, $a1, 0x10E0
    ctx->pc = 0x6f2e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4320));
    // 0x6f2e08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6f2e08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2e0c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x6f2e0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2e10: 0x180482d  daddu       $t1, $t4, $zero
    ctx->pc = 0x6f2e10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2e14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F2E14u;
    SET_GPR_U32(ctx, 31, 0x6F2E1Cu);
    ctx->pc = 0x6F2E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2E14u;
    // 0x6f2e18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F2E14u, 0x6F2E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2E1Cu;
label_6f2e1c:
    // 0x6f2e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f2e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f2e20: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F2E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2E20u;
        // 0x6f2e24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F2E28u;
}
