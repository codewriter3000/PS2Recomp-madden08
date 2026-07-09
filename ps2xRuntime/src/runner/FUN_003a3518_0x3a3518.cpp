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

// Function: FUN_003a3518
// Address: 0x3a3518 - 0x3a359c
void FUN_003a3518_0x3a3518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3518_0x3a3518");
#endif

    switch (ctx->pc) {
        case 0x3a3534u: goto label_3a3534;
        case 0x3a354cu: goto label_3a354c;
        case 0x3a3568u: goto label_3a3568;
        case 0x3a3580u: goto label_3a3580;
        case 0x3a3588u: goto label_3a3588;
        default: break;
    }

    ctx->pc = 0x3a3518u;

    // 0x3a3518: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x3a3518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x3a351c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a351cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3520: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x3a3520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x3a3524: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A3524u;
    {
        const bool branch_taken_0x3a3524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3524u;
        // 0x3a3528: 0xffbf0110  sd          $ra, 0x110($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3524) {
            ctx->pc = 0x3A353Cu;
            goto label_3a353c;
        }
    }
    ctx->pc = 0x3A352Cu;
    // 0x3a352c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A352Cu;
    SET_GPR_U32(ctx, 31, 0x3A3534u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A352Cu, 0x3A3534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3534u;
label_3a3534:
    // 0x3a3534: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3A3534u;
    {
        const bool branch_taken_0x3a3534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3534u;
        // 0x3a3538: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3534) {
            ctx->pc = 0x3A3590u;
            goto label_3a3590;
        }
    }
    ctx->pc = 0x3A353Cu;
label_3a353c:
    // 0x3a353c: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a353cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a3540: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a3540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a3544: 0xc0e498e  jal         func_392638
    ctx->pc = 0x3A3544u;
    SET_GPR_U32(ctx, 31, 0x3A354Cu);
    ctx->pc = 0x3A3548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3544u;
    // 0x3a3548: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392638u, 0x3A3544u, 0x3A354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A354Cu;
label_3a354c:
    // 0x3a354c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3a354cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a3550: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A3550u;
    {
        const bool branch_taken_0x3a3550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3A3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3550u;
        // 0x3a3554: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3550) {
            ctx->pc = 0x3A3570u;
            goto label_3a3570;
        }
    }
    ctx->pc = 0x3A3558u;
    // 0x3a3558: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x3a3558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a355c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a355cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a3560: 0xc0e49e4  jal         func_392790
    ctx->pc = 0x3A3560u;
    SET_GPR_U32(ctx, 31, 0x3A3568u);
    ctx->pc = 0x3A3564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3560u;
    // 0x3a3564: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392790u, 0x3A3560u, 0x3A3568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3568u;
label_3a3568:
    // 0x3a3568: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3A3568u;
    {
        const bool branch_taken_0x3a3568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a3568) {
            ctx->pc = 0x3A3580u;
            goto label_3a3580;
        }
    }
    ctx->pc = 0x3A3570u;
label_3a3570:
    // 0x3a3570: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x3a3570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a3574: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a3574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a3578: 0xc0e4a30  jal         func_3928C0
    ctx->pc = 0x3A3578u;
    SET_GPR_U32(ctx, 31, 0x3A3580u);
    ctx->pc = 0x3A357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3578u;
    // 0x3a357c: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3928C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3928C0u, 0x3A3578u, 0x3A3580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3580u;
label_3a3580:
    // 0x3a3580: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A3580u;
    SET_GPR_U32(ctx, 31, 0x3A3588u);
    ctx->pc = 0x3A3584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3580u;
    // 0x3a3584: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3580u, 0x3A3588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3588u;
label_3a3588:
    // 0x3a3588: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a3588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a358c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x3a358cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3a3590:
    // 0x3a3590: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3a3590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3a3594: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3594u;
        // 0x3a3598: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A359Cu;
}
