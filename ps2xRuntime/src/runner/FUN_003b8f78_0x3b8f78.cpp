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

// Function: FUN_003b8f78
// Address: 0x3b8f78 - 0x3b8fc4
void FUN_003b8f78_0x3b8f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8f78_0x3b8f78");
#endif

    switch (ctx->pc) {
        case 0x3b8f90u: goto label_3b8f90;
        case 0x3b8fa0u: goto label_3b8fa0;
        case 0x3b8fa8u: goto label_3b8fa8;
        case 0x3b8fb8u: goto label_3b8fb8;
        default: break;
    }

    ctx->pc = 0x3b8f78u;

    // 0x3b8f78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8f7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8f80: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B8F80u;
    {
        const bool branch_taken_0x3b8f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F80u;
        // 0x3b8f84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8f80) {
            ctx->pc = 0x3B8FB0u;
            goto label_3b8fb0;
        }
    }
    ctx->pc = 0x3B8F88u;
    // 0x3b8f88: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8F88u;
    SET_GPR_U32(ctx, 31, 0x3B8F90u);
    ctx->pc = 0x3B8F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8F88u;
    // 0x3b8f8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8F88u, 0x3B8F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F90u;
label_3b8f90:
    // 0x3b8f90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b8f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8f94: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8f98: 0xc0eed42  jal         func_3BB508
    ctx->pc = 0x3B8F98u;
    SET_GPR_U32(ctx, 31, 0x3B8FA0u);
    ctx->pc = 0x3B8F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8F98u;
    // 0x3b8f9c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BB508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BB508u, 0x3B8F98u, 0x3B8FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FA0u;
label_3b8fa0:
    // 0x3b8fa0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8FA0u;
    SET_GPR_U32(ctx, 31, 0x3B8FA8u);
    ctx->pc = 0x3B8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8FA0u;
    // 0x3b8fa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8FA0u, 0x3B8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FA8u;
label_3b8fa8:
    // 0x3b8fa8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8FA8u;
    {
        const bool branch_taken_0x3b8fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8FA8u;
        // 0x3b8fac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8fa8) {
            ctx->pc = 0x3B8FBCu;
            goto label_3b8fbc;
        }
    }
    ctx->pc = 0x3B8FB0u;
label_3b8fb0:
    // 0x3b8fb0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8FB0u;
    SET_GPR_U32(ctx, 31, 0x3B8FB8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8FB0u, 0x3B8FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8FB8u;
label_3b8fb8:
    // 0x3b8fb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8fbc:
    // 0x3b8fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8FBCu;
        // 0x3b8fc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8FC4u;
}
