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

// Function: FUN_00281f78
// Address: 0x281f78 - 0x281fd0
void FUN_00281f78_0x281f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00281f78_0x281f78");
#endif

    switch (ctx->pc) {
        case 0x281f98u: goto label_281f98;
        case 0x281fb4u: goto label_281fb4;
        default: break;
    }

    ctx->pc = 0x281f78u;

    // 0x281f78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x281f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x281f7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x281f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x281f80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x281f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x281f84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x281f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x281f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x281f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x281f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x281f90: 0xc0a07a0  jal         func_281E80
    ctx->pc = 0x281F90u;
    SET_GPR_U32(ctx, 31, 0x281F98u);
    ctx->pc = 0x281F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281F90u;
    // 0x281f94: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281E80u, 0x281F90u, 0x281F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281F98u;
label_281f98:
    // 0x281f98: 0x8f91f44c  lw          $s1, -0xBB4($gp)
    ctx->pc = 0x281f98u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964300)));
    // 0x281f9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x281f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281fa0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x281fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281fa4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x281fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x281fa8: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x281fa8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x281fac: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x281FACu;
    SET_GPR_U32(ctx, 31, 0x281FB4u);
    ctx->pc = 0x281FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281FACu;
    // 0x281fb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x281FACu, 0x281FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281FB4u;
label_281fb4:
    // 0x281fb4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x281fb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281fb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x281fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x281fbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x281fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281fc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x281fc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x281fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x281FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281FC8u;
        // 0x281fcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281FD0u;
}
