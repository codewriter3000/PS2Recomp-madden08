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

// Function: FUN_003c3510
// Address: 0x3c3510 - 0x3c3590
void FUN_003c3510_0x3c3510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3510_0x3c3510");
#endif

    switch (ctx->pc) {
        case 0x3c3510u: goto label_3c3510;
        case 0x3c3514u: goto label_3c3514;
        case 0x3c3518u: goto label_3c3518;
        case 0x3c351cu: goto label_3c351c;
        case 0x3c3520u: goto label_3c3520;
        case 0x3c3524u: goto label_3c3524;
        case 0x3c3528u: goto label_3c3528;
        case 0x3c352cu: goto label_3c352c;
        case 0x3c3530u: goto label_3c3530;
        case 0x3c3534u: goto label_3c3534;
        case 0x3c3538u: goto label_3c3538;
        case 0x3c353cu: goto label_3c353c;
        case 0x3c3540u: goto label_3c3540;
        case 0x3c3544u: goto label_3c3544;
        case 0x3c3548u: goto label_3c3548;
        case 0x3c354cu: goto label_3c354c;
        case 0x3c3550u: goto label_3c3550;
        case 0x3c3554u: goto label_3c3554;
        case 0x3c3558u: goto label_3c3558;
        case 0x3c355cu: goto label_3c355c;
        case 0x3c3560u: goto label_3c3560;
        case 0x3c3564u: goto label_3c3564;
        case 0x3c3568u: goto label_3c3568;
        case 0x3c356cu: goto label_3c356c;
        case 0x3c3570u: goto label_3c3570;
        case 0x3c3574u: goto label_3c3574;
        case 0x3c3578u: goto label_3c3578;
        case 0x3c357cu: goto label_3c357c;
        case 0x3c3580u: goto label_3c3580;
        case 0x3c3584u: goto label_3c3584;
        case 0x3c3588u: goto label_3c3588;
        case 0x3c358cu: goto label_3c358c;
        default: break;
    }

    ctx->pc = 0x3c3510u;

label_3c3510:
    // 0x3c3510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c3510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3c3514:
    // 0x3c3514: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3c3514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3c3518:
    // 0x3c3518: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c3518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3c351c:
    // 0x3c351c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3c351cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c3520:
    // 0x3c3520: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3c3520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3c3524:
    // 0x3c3524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3528:
    // 0x3c3528: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x3c3528u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3c352c:
    // 0x3c352c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3c352cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3c3530:
    // 0x3c3530: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x3c3530u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3c3534:
    // 0x3c3534: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_3c3538:
    if (ctx->pc == 0x3C3538u) {
        ctx->pc = 0x3C3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3534u;
        // 0x3c3538: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C353Cu;
        goto label_3c353c;
    }
    ctx->pc = 0x3C3534u;
    {
        const bool branch_taken_0x3c3534 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3534u;
        // 0x3c3538: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3534) {
            ctx->pc = 0x3C3574u;
            goto label_3c3574;
        }
    }
    ctx->pc = 0x3C353Cu;
label_3c353c:
    // 0x3c353c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c353cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3540:
    // 0x3c3540: 0xc117016  jal         func_45C058
label_3c3544:
    if (ctx->pc == 0x3C3544u) {
        ctx->pc = 0x3C3544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3540u;
        // 0x3c3544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3548u;
        goto label_3c3548;
    }
    ctx->pc = 0x3C3540u;
    SET_GPR_U32(ctx, 31, 0x3C3548u);
    ctx->pc = 0x3C3544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3540u;
    // 0x3c3544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3C3540u, 0x3C3548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3548u;
label_3c3548:
    // 0x3c3548: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3c3548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3c354c:
    // 0x3c354c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3c354cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c3550:
    // 0x3c3550: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x3c3550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_3c3554:
    // 0x3c3554: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c3554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c3558:
    // 0x3c3558: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c3558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c355c:
    // 0x3c355c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c355cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c3560:
    // 0x3c3560: 0x60f809  jalr        $v1
label_3c3564:
    if (ctx->pc == 0x3C3564u) {
        ctx->pc = 0x3C3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3560u;
        // 0x3c3564: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3568u;
        goto label_3c3568;
    }
    ctx->pc = 0x3C3560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C3568u);
        ctx->pc = 0x3C3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3560u;
        // 0x3c3564: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3560u, 0x3C3568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3568u;
label_3c3568:
    // 0x3c3568: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3c3568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3c356c:
    // 0x3c356c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_3c3570:
    if (ctx->pc == 0x3C3570u) {
        ctx->pc = 0x3C3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C356Cu;
        // 0x3c3570: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3574u;
        goto label_3c3574;
    }
    ctx->pc = 0x3C356Cu;
    {
        const bool branch_taken_0x3c356c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C356Cu;
        // 0x3c3570: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c356c) {
            ctx->pc = 0x3C3540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c3540;
        }
    }
    ctx->pc = 0x3C3574u;
label_3c3574:
    // 0x3c3574: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c3574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c3578:
    // 0x3c3578: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3c3578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c357c:
    // 0x3c357c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3c357cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c3580:
    // 0x3c3580: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3c3580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3584:
    // 0x3c3584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3588:
    // 0x3c3588: 0x3e00008  jr          $ra
label_3c358c:
    if (ctx->pc == 0x3C358Cu) {
        ctx->pc = 0x3C358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3588u;
        // 0x3c358c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3590u;
        goto label_fallthrough_0x3c3588;
    }
    ctx->pc = 0x3C3588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3588u;
        // 0x3c358c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c3588:
    ctx->pc = 0x3C3590u;
}
