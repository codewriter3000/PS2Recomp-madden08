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

// Function: FUN_002782b0
// Address: 0x2782b0 - 0x2782e8
void FUN_002782b0_0x2782b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002782b0_0x2782b0");
#endif

    switch (ctx->pc) {
        case 0x2782d0u: goto label_2782d0;
        case 0x2782d8u: goto label_2782d8;
        default: break;
    }

    ctx->pc = 0x2782b0u;

    // 0x2782b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2782b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2782b4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x2782b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x2782b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2782b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2782bc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2782bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2782c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2782c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2782c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2782c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2782c8: 0xc09e0d6  jal         func_278358
    ctx->pc = 0x2782C8u;
    SET_GPR_U32(ctx, 31, 0x2782D0u);
    ctx->pc = 0x2782CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2782C8u;
    // 0x2782cc: 0x24841a00  addiu       $a0, $a0, 0x1A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x2782C8u, 0x2782D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2782D0u;
label_2782d0:
    // 0x2782d0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2782D0u;
    SET_GPR_U32(ctx, 31, 0x2782D8u);
    ctx->pc = 0x2782D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2782D0u;
    // 0x2782d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2782D0u, 0x2782D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2782D8u;
label_2782d8:
    // 0x2782d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2782d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2782dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2782dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2782e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2782E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2782E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2782E0u;
        // 0x2782e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2782E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2782E8u;
}
