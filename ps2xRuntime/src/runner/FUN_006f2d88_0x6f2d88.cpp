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

// Function: FUN_006f2d88
// Address: 0x6f2d88 - 0x6f2de0
void FUN_006f2d88_0x6f2d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f2d88_0x6f2d88");
#endif

    switch (ctx->pc) {
        case 0x6f2dd0u: goto label_6f2dd0;
        default: break;
    }

    ctx->pc = 0x6f2d88u;

    // 0x6f2d88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f2d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f2d8c: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x6f2d8cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2d90: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x6f2d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x6f2d94: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x6f2d94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2d98: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x6f2d98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2d9c: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x6f2d9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2da0: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x6f2da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x6f2da4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6f2da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2da8: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x6f2da8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2dac: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f2dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f2db0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f2db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f2db4: 0x24a510a8  addiu       $a1, $a1, 0x10A8
    ctx->pc = 0x6f2db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4264));
    // 0x6f2db8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6f2db8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2dbc: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x6f2dbcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2dc0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6f2dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6f2dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f2dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2dc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F2DC8u;
    SET_GPR_U32(ctx, 31, 0x6F2DD0u);
    ctx->pc = 0x6F2DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2DC8u;
    // 0x6f2dcc: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F2DC8u, 0x6F2DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2DD0u;
label_6f2dd0:
    // 0x6f2dd0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6f2dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f2dd4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f2dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f2dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F2DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2DD8u;
        // 0x6f2ddc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F2DE0u;
}
