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

// Function: FUN_004610c0
// Address: 0x4610c0 - 0x461100
void FUN_004610c0_0x4610c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004610c0_0x4610c0");
#endif

    switch (ctx->pc) {
        case 0x4610dcu: goto label_4610dc;
        case 0x4610e4u: goto label_4610e4;
        case 0x4610f0u: goto label_4610f0;
        default: break;
    }

    ctx->pc = 0x4610c0u;

    // 0x4610c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4610c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4610c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4610c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4610c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4610c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4610cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4610ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4610d0: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x4610d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x4610d4: 0xc0fb888  jal         func_3EE220
    ctx->pc = 0x4610D4u;
    SET_GPR_U32(ctx, 31, 0x4610DCu);
    ctx->pc = 0x4610D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4610D4u;
    // 0x4610d8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE220u, 0x4610D4u, 0x4610DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4610DCu;
label_4610dc:
    // 0x4610dc: 0xc118eee  jal         func_463BB8
    ctx->pc = 0x4610DCu;
    SET_GPR_U32(ctx, 31, 0x4610E4u);
    ctx->pc = 0x4610E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4610DCu;
    // 0x4610e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x463BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x463BB8u, 0x4610DCu, 0x4610E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4610E4u;
label_4610e4:
    // 0x4610e4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x4610e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x4610e8: 0xc115be0  jal         func_456F80
    ctx->pc = 0x4610E8u;
    SET_GPR_U32(ctx, 31, 0x4610F0u);
    ctx->pc = 0x4610ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4610E8u;
    // 0x4610ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x4610E8u, 0x4610F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4610F0u;
label_4610f0:
    // 0x4610f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4610f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4610f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4610f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4610f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4610F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4610FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4610F8u;
        // 0x4610fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4610F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461100u;
}
