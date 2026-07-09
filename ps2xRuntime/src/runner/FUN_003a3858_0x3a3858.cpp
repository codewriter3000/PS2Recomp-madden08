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

// Function: FUN_003a3858
// Address: 0x3a3858 - 0x3a38b4
void FUN_003a3858_0x3a3858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3858_0x3a3858");
#endif

    switch (ctx->pc) {
        case 0x3a387cu: goto label_3a387c;
        case 0x3a3888u: goto label_3a3888;
        case 0x3a3898u: goto label_3a3898;
        case 0x3a38a0u: goto label_3a38a0;
        default: break;
    }

    ctx->pc = 0x3a3858u;

    // 0x3a3858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a3858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a385c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a385cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3860: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a3860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a3864: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a3864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a3868: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A3868u;
    {
        const bool branch_taken_0x3a3868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3868u;
        // 0x3a386c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3868) {
            ctx->pc = 0x3A3898u;
            goto label_3a3898;
        }
    }
    ctx->pc = 0x3A3870u;
    // 0x3a3870: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a3870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a3874: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A3874u;
    SET_GPR_U32(ctx, 31, 0x3A387Cu);
    ctx->pc = 0x3A3878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3874u;
    // 0x3a3878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3874u, 0x3A387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A387Cu;
label_3a387c:
    // 0x3a387c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a387cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3880: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A3880u;
    SET_GPR_U32(ctx, 31, 0x3A3888u);
    ctx->pc = 0x3A3884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3880u;
    // 0x3a3884: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3880u, 0x3A3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3888u;
label_3a3888:
    // 0x3a3888: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3a3888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3a388c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a388cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3890: 0xc0e4b6c  jal         func_392DB0
    ctx->pc = 0x3A3890u;
    SET_GPR_U32(ctx, 31, 0x3A3898u);
    ctx->pc = 0x3A3894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3890u;
    // 0x3a3894: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392DB0u, 0x3A3890u, 0x3A3898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3898u;
label_3a3898:
    // 0x3a3898: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3898u;
    SET_GPR_U32(ctx, 31, 0x3A38A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3898u, 0x3A38A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A38A0u;
label_3a38a0:
    // 0x3a38a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a38a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a38a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a38a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a38a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a38a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a38ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3A38ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A38ACu;
        // 0x3a38b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A38ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A38B4u;
}
