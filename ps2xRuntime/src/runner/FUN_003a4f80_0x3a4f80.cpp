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

// Function: FUN_003a4f80
// Address: 0x3a4f80 - 0x3a4fd4
void FUN_003a4f80_0x3a4f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4f80_0x3a4f80");
#endif

    switch (ctx->pc) {
        case 0x3a4f9cu: goto label_3a4f9c;
        case 0x3a4fa8u: goto label_3a4fa8;
        case 0x3a4fbcu: goto label_3a4fbc;
        case 0x3a4fc4u: goto label_3a4fc4;
        default: break;
    }

    ctx->pc = 0x3a4f80u;

    // 0x3a4f80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a4f84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4f88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a4f8c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A4F8Cu;
    {
        const bool branch_taken_0x3a4f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4F8Cu;
        // 0x3a4f90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4f8c) {
            ctx->pc = 0x3A4FBCu;
            goto label_3a4fbc;
        }
    }
    ctx->pc = 0x3A4F94u;
    // 0x3a4f94: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A4F94u;
    SET_GPR_U32(ctx, 31, 0x3A4F9Cu);
    ctx->pc = 0x3A4F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4F94u;
    // 0x3a4f98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4F94u, 0x3A4F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4F9Cu;
label_3a4f9c:
    // 0x3a4f9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a4f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4fa0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A4FA0u;
    SET_GPR_U32(ctx, 31, 0x3A4FA8u);
    ctx->pc = 0x3A4FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4FA0u;
    // 0x3a4fa4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4FA0u, 0x3A4FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4FA8u;
label_3a4fa8:
    // 0x3a4fa8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a4fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4fac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4fb0: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    // 0x3a4fb4: 0xc0e5454  jal         func_395150
    ctx->pc = 0x3A4FB4u;
    SET_GPR_U32(ctx, 31, 0x3A4FBCu);
    ctx->pc = 0x3A4FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4FB4u;
    // 0x3a4fb8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395150u, 0x3A4FB4u, 0x3A4FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4FBCu;
label_3a4fbc:
    // 0x3a4fbc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4FBCu;
    SET_GPR_U32(ctx, 31, 0x3A4FC4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4FBCu, 0x3A4FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4FC4u;
label_3a4fc4:
    // 0x3a4fc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a4fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4FCCu;
        // 0x3a4fd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4FD4u;
}
