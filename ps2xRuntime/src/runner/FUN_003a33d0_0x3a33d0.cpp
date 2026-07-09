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

// Function: FUN_003a33d0
// Address: 0x3a33d0 - 0x3a343c
void FUN_003a33d0_0x3a33d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a33d0_0x3a33d0");
#endif

    switch (ctx->pc) {
        case 0x3a33f4u: goto label_3a33f4;
        case 0x3a3400u: goto label_3a3400;
        case 0x3a3410u: goto label_3a3410;
        case 0x3a3418u: goto label_3a3418;
        case 0x3a3428u: goto label_3a3428;
        default: break;
    }

    ctx->pc = 0x3a33d0u;

    // 0x3a33d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a33d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a33d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a33d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a33d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a33d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a33dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a33dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a33e0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3A33E0u;
    {
        const bool branch_taken_0x3a33e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A33E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A33E0u;
        // 0x3a33e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a33e0) {
            ctx->pc = 0x3A3420u;
            goto label_3a3420;
        }
    }
    ctx->pc = 0x3A33E8u;
    // 0x3a33e8: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a33e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a33ec: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A33ECu;
    SET_GPR_U32(ctx, 31, 0x3A33F4u);
    ctx->pc = 0x3A33F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A33ECu;
    // 0x3a33f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A33ECu, 0x3A33F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A33F4u;
label_3a33f4:
    // 0x3a33f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a33f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a33f8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A33F8u;
    SET_GPR_U32(ctx, 31, 0x3A3400u);
    ctx->pc = 0x3A33FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A33F8u;
    // 0x3a33fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A33F8u, 0x3A3400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3400u;
label_3a3400:
    // 0x3a3400: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3a3400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3a3404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a3404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3408: 0xc0e4982  jal         func_392608
    ctx->pc = 0x3A3408u;
    SET_GPR_U32(ctx, 31, 0x3A3410u);
    ctx->pc = 0x3A340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3408u;
    // 0x3a340c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392608u, 0x3A3408u, 0x3A3410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3410u;
label_3a3410:
    // 0x3a3410: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A3410u;
    SET_GPR_U32(ctx, 31, 0x3A3418u);
    ctx->pc = 0x3A3414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3410u;
    // 0x3a3414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A3410u, 0x3A3418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3418u;
label_3a3418:
    // 0x3a3418: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A3418u;
    {
        const bool branch_taken_0x3a3418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3418u;
        // 0x3a341c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3418) {
            ctx->pc = 0x3A342Cu;
            goto label_3a342c;
        }
    }
    ctx->pc = 0x3A3420u;
label_3a3420:
    // 0x3a3420: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3420u;
    SET_GPR_U32(ctx, 31, 0x3A3428u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3420u, 0x3A3428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3428u;
label_3a3428:
    // 0x3a3428: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a3428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a342c:
    // 0x3a342c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a342cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a3430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a3434: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3434u;
        // 0x3a3438: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A343Cu;
}
