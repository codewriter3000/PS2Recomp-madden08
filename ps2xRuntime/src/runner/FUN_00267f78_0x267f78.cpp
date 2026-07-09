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

// Function: FUN_00267f78
// Address: 0x267f78 - 0x267fc8
void FUN_00267f78_0x267f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00267f78_0x267f78");
#endif

    switch (ctx->pc) {
        case 0x267fa8u: goto label_267fa8;
        case 0x267fb4u: goto label_267fb4;
        default: break;
    }

    ctx->pc = 0x267f78u;

    // 0x267f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x267f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x267f7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x267f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x267f80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x267f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x267f84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x267f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267f88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267f8c: 0x2e02001f  sltiu       $v0, $s0, 0x1F
    ctx->pc = 0x267f8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x267f90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x267F90u;
    {
        const bool branch_taken_0x267f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F90u;
        // 0x267f94: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f90) {
            ctx->pc = 0x267FA0u;
            goto label_267fa0;
        }
    }
    ctx->pc = 0x267F98u;
    // 0x267f98: 0x8f82ee28  lw          $v0, -0x11D8($gp)
    ctx->pc = 0x267f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267f9c: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x267f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
label_267fa0:
    // 0x267fa0: 0xc099df6  jal         func_2677D8
    ctx->pc = 0x267FA0u;
    SET_GPR_U32(ctx, 31, 0x267FA8u);
    ctx->pc = 0x2677D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677D8u, 0x267FA0u, 0x267FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267FA8u;
label_267fa8:
    // 0x267fa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x267fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267fac: 0xc1a0e94  jal         func_683A50
    ctx->pc = 0x267FACu;
    SET_GPR_U32(ctx, 31, 0x267FB4u);
    ctx->pc = 0x267FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267FACu;
    // 0x267fb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683A50u, 0x267FACu, 0x267FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267FB4u;
label_267fb4:
    // 0x267fb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x267fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267fb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x267fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x267FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267FC0u;
        // 0x267fc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267FC8u;
}
