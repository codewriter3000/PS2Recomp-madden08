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

// Function: FUN_007f8510
// Address: 0x7f8510 - 0x7f85a8
void FUN_007f8510_0x7f8510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f8510_0x7f8510");
#endif

    switch (ctx->pc) {
        case 0x7f8538u: goto label_7f8538;
        case 0x7f8558u: goto label_7f8558;
        case 0x7f8564u: goto label_7f8564;
        default: break;
    }

    ctx->pc = 0x7f8510u;

    // 0x7f8510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f8510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f8514: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f8514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f8518: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f8518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f851c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f851cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8520: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f8520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f8524: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f8524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f8528: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F8528u;
    {
        const bool branch_taken_0x7f8528 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8528u;
        // 0x7f852c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8528) {
            ctx->pc = 0x7F8540u;
            goto label_7f8540;
        }
    }
    ctx->pc = 0x7F8530u;
    // 0x7f8530: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7F8530u;
    {
        const bool branch_taken_0x7f8530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8530u;
        // 0x7f8534: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8530) {
            ctx->pc = 0x7F858Cu;
            goto label_7f858c;
        }
    }
    ctx->pc = 0x7F8538u;
label_7f8538:
    // 0x7f8538: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7F8538u;
    {
        const bool branch_taken_0x7f8538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8538u;
        // 0x7f853c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8538) {
            ctx->pc = 0x7F858Cu;
            goto label_7f858c;
        }
    }
    ctx->pc = 0x7F8540u;
label_7f8540:
    // 0x7f8540: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x7f8540u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x7f8544: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7f8544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8548: 0x3631ff00  ori         $s1, $s1, 0xFF00
    ctx->pc = 0x7f8548u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65280);
    // 0x7f854c: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x7f854cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7f8550: 0x2111025  or          $v0, $s0, $s1
    ctx->pc = 0x7f8550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x7f8554: 0x0  nop
    ctx->pc = 0x7f8554u;
    // NOP
label_7f8558:
    // 0x7f8558: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f8558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f855c: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x7F855Cu;
    SET_GPR_U32(ctx, 31, 0x7F8564u);
    ctx->pc = 0x7F8560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F855Cu;
    // 0x7f8560: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x7F855Cu, 0x7F8564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8564u;
label_7f8564:
    // 0x7f8564: 0x1053fff4  beq         $v0, $s3, . + 4 + (-0xC << 2)
    ctx->pc = 0x7F8564u;
    {
        const bool branch_taken_0x7f8564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x7F8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8564u;
        // 0x7f8568: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8564) {
            ctx->pc = 0x7F8538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8538;
        }
    }
    ctx->pc = 0x7F856Cu;
    // 0x7f856c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7f856cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7f8570: 0x2e03007f  sltiu       $v1, $s0, 0x7F
    ctx->pc = 0x7f8570u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
    // 0x7f8574: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7F8574u;
    {
        const bool branch_taken_0x7f8574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F8578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8574u;
        // 0x7f8578: 0x2111025  or          $v0, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8574) {
            ctx->pc = 0x7F8558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8558;
        }
    }
    ctx->pc = 0x7F857Cu;
    // 0x7f857c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7f857cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7f8580: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7f8580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7f8584: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7f8584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7f8588: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7f8588u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_7f858c:
    // 0x7f858c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f858cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f8590: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f8590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f8594: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f8594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f8598: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f8598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f859c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f859cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f85a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F85A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F85A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F85A0u;
        // 0x7f85a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F85A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F85A8u;
}
