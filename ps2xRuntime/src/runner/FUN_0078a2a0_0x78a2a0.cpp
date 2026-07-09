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

// Function: FUN_0078a2a0
// Address: 0x78a2a0 - 0x78a2e8
void FUN_0078a2a0_0x78a2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078a2a0_0x78a2a0");
#endif

    switch (ctx->pc) {
        case 0x78a2bcu: goto label_78a2bc;
        case 0x78a2c8u: goto label_78a2c8;
        case 0x78a2d0u: goto label_78a2d0;
        default: break;
    }

    ctx->pc = 0x78a2a0u;

    // 0x78a2a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78a2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78a2a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78a2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78a2a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78a2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78a2ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78a2acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a2b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78a2b4: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x78A2B4u;
    SET_GPR_U32(ctx, 31, 0x78A2BCu);
    ctx->pc = 0x78A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A2B4u;
    // 0x78a2b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x78A2B4u, 0x78A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A2BCu;
label_78a2bc:
    // 0x78a2bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78a2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a2c0: 0xc1e28ba  jal         func_78A2E8
    ctx->pc = 0x78A2C0u;
    SET_GPR_U32(ctx, 31, 0x78A2C8u);
    ctx->pc = 0x78A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A2C0u;
    // 0x78a2c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A2E8u, 0x78A2C0u, 0x78A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A2C8u;
label_78a2c8:
    // 0x78a2c8: 0xc1e2610  jal         func_789840
    ctx->pc = 0x78A2C8u;
    SET_GPR_U32(ctx, 31, 0x78A2D0u);
    ctx->pc = 0x78A2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A2C8u;
    // 0x78a2cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x78A2C8u, 0x78A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A2D0u;
label_78a2d0:
    // 0x78a2d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78a2d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a2d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78a2d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78a2d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78a2d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78a2dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a2dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78a2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x78A2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A2E0u;
        // 0x78a2e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A2E8u;
}
