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

// Function: sub_003CD810
// Address: 0x3cd810 - 0x3cd858
void sub_003CD810_0x3cd810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CD810_0x3cd810");
#endif

    switch (ctx->pc) {
        case 0x3cd840u: goto label_3cd840;
        default: break;
    }

    ctx->pc = 0x3cd810u;

    // 0x3cd810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cd810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cd814: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3cd814u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x3cd818: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cd818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cd81c: 0x24e72500  addiu       $a3, $a3, 0x2500
    ctx->pc = 0x3cd81cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9472));
    // 0x3cd820: 0x249001b2  addiu       $s0, $a0, 0x1B2
    ctx->pc = 0x3cd820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 434));
    // 0x3cd824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cd824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cd828: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3cd828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd82c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x3cd82cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x3cd830: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cd830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd834: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3cd834u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd838: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3CD838u;
    SET_GPR_U32(ctx, 31, 0x3CD840u);
    ctx->pc = 0x3CD83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD838u;
    // 0x3cd83c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3CD838u, 0x3CD840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD840u;
label_3cd840:
    // 0x3cd840: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cd840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cd844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cd848: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cd848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cd84c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CD84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD84Cu;
        // 0x3cd850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD854u;
    // 0x3cd854: 0x0  nop
    ctx->pc = 0x3cd854u;
    // NOP
}
