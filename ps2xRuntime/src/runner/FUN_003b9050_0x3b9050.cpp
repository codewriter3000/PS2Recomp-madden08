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

// Function: FUN_003b9050
// Address: 0x3b9050 - 0x3b90a4
void FUN_003b9050_0x3b9050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9050_0x3b9050");
#endif

    switch (ctx->pc) {
        case 0x3b906cu: goto label_3b906c;
        case 0x3b9078u: goto label_3b9078;
        case 0x3b908cu: goto label_3b908c;
        case 0x3b9094u: goto label_3b9094;
        default: break;
    }

    ctx->pc = 0x3b9050u;

    // 0x3b9050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9054: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9058: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b905c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B905Cu;
    {
        const bool branch_taken_0x3b905c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B905Cu;
        // 0x3b9060: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b905c) {
            ctx->pc = 0x3B908Cu;
            goto label_3b908c;
        }
    }
    ctx->pc = 0x3B9064u;
    // 0x3b9064: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9064u;
    SET_GPR_U32(ctx, 31, 0x3B906Cu);
    ctx->pc = 0x3B9068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9064u;
    // 0x3b9068: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9064u, 0x3B906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B906Cu;
label_3b906c:
    // 0x3b906c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b906cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9070: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9070u;
    SET_GPR_U32(ctx, 31, 0x3B9078u);
    ctx->pc = 0x3B9074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9070u;
    // 0x3b9074: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9070u, 0x3B9078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9078u;
label_3b9078:
    // 0x3b9078: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b9078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b907c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b907cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9080: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b9080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b9084: 0xc0eede0  jal         func_3BB780
    ctx->pc = 0x3B9084u;
    SET_GPR_U32(ctx, 31, 0x3B908Cu);
    ctx->pc = 0x3B9088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9084u;
    // 0x3b9088: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BB780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BB780u, 0x3B9084u, 0x3B908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B908Cu;
label_3b908c:
    // 0x3b908c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B908Cu;
    SET_GPR_U32(ctx, 31, 0x3B9094u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B908Cu, 0x3B9094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9094u;
label_3b9094:
    // 0x3b9094: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b909c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B909Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B909Cu;
        // 0x3b90a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B909Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B90A4u;
}
