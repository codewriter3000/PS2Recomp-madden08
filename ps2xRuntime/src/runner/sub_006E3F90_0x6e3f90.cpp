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

// Function: sub_006E3F90
// Address: 0x6e3f90 - 0x6e3fe8
void sub_006E3F90_0x6e3f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3F90_0x6e3f90");
#endif

    switch (ctx->pc) {
        case 0x6e3fc0u: goto label_6e3fc0;
        case 0x6e3fd0u: goto label_6e3fd0;
        default: break;
    }

    ctx->pc = 0x6e3f90u;

    // 0x6e3f90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6e3f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6e3f94: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e3f94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3f98: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6e3f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6e3f9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3fa0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e3fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3fa4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6e3fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6e3fa8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6e3fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3fac: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e3facu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e3fb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6e3fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6e3fb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e3fb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3fb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E3FB8u;
    SET_GPR_U32(ctx, 31, 0x6E3FC0u);
    ctx->pc = 0x6E3FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3FB8u;
    // 0x6e3fbc: 0x24a5dcf0  addiu       $a1, $a1, -0x2310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E3FB8u, 0x6E3FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3FC0u;
label_6e3fc0:
    // 0x6e3fc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3fc4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e3fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3fc8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3FC8u;
    SET_GPR_U32(ctx, 31, 0x6E3FD0u);
    ctx->pc = 0x6E3FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3FC8u;
    // 0x6e3fcc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3FC8u, 0x6E3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3FD0u;
label_6e3fd0:
    // 0x6e3fd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6e3fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e3fd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6e3fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e3fd8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6e3fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e3fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3FDCu;
        // 0x6e3fe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3FE4u;
    // 0x6e3fe4: 0x0  nop
    ctx->pc = 0x6e3fe4u;
    // NOP
}
