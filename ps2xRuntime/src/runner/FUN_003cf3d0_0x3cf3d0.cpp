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

// Function: FUN_003cf3d0
// Address: 0x3cf3d0 - 0x3cf40c
void FUN_003cf3d0_0x3cf3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cf3d0_0x3cf3d0");
#endif

    switch (ctx->pc) {
        case 0x3cf3f4u: goto label_3cf3f4;
        case 0x3cf3fcu: goto label_3cf3fc;
        default: break;
    }

    ctx->pc = 0x3cf3d0u;

    // 0x3cf3d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cf3d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cf3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cf3dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf3dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf3e0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cf3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3cf3e4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3CF3E4u;
    {
        const bool branch_taken_0x3cf3e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cf3e4) {
            ctx->pc = 0x3CF3F4u;
            goto label_3cf3f4;
        }
    }
    ctx->pc = 0x3CF3ECu;
    // 0x3cf3ec: 0xc0f9a56  jal         func_3E6958
    ctx->pc = 0x3CF3ECu;
    SET_GPR_U32(ctx, 31, 0x3CF3F4u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CF3ECu, 0x3CF3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF3F4u;
label_3cf3f4:
    // 0x3cf3f4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3CF3F4u;
    SET_GPR_U32(ctx, 31, 0x3CF3FCu);
    ctx->pc = 0x3CF3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF3F4u;
    // 0x3cf3f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF3F4u, 0x3CF3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF3FCu;
label_3cf3fc:
    // 0x3cf3fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cf400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cf404: 0x3e00008  jr          $ra
    ctx->pc = 0x3CF404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF404u;
        // 0x3cf408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF40Cu;
}
