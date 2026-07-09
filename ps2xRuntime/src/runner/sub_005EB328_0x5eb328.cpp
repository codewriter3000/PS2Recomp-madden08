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

// Function: sub_005EB328
// Address: 0x5eb328 - 0x5eb3c0
void sub_005EB328_0x5eb328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EB328_0x5eb328");
#endif

    switch (ctx->pc) {
        case 0x5eb340u: goto label_5eb340;
        case 0x5eb354u: goto label_5eb354;
        case 0x5eb364u: goto label_5eb364;
        case 0x5eb374u: goto label_5eb374;
        case 0x5eb388u: goto label_5eb388;
        case 0x5eb398u: goto label_5eb398;
        default: break;
    }

    ctx->pc = 0x5eb328u;

    // 0x5eb328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5eb328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5eb32c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5eb32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5eb330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5eb330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5eb334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eb338: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5EB338u;
    SET_GPR_U32(ctx, 31, 0x5EB340u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5EB338u, 0x5EB340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB340u;
label_5eb340:
    // 0x5eb340: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5EB340u;
    {
        const bool branch_taken_0x5eb340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB340u;
        // 0x5eb344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb340) {
            ctx->pc = 0x5EB3A8u;
            goto label_5eb3a8;
        }
    }
    ctx->pc = 0x5EB348u;
    // 0x5eb348: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eb348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb34c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5EB34Cu;
    SET_GPR_U32(ctx, 31, 0x5EB354u);
    ctx->pc = 0x5EB350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB34Cu;
    // 0x5eb350: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5EB34Cu, 0x5EB354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB354u;
label_5eb354:
    // 0x5eb354: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EB354u;
    {
        const bool branch_taken_0x5eb354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5eb354) {
            ctx->pc = 0x5EB36Cu;
            goto label_5eb36c;
        }
    }
    ctx->pc = 0x5EB35Cu;
    // 0x5eb35c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5EB35Cu;
    SET_GPR_U32(ctx, 31, 0x5EB364u);
    ctx->pc = 0x5EB360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB35Cu;
    // 0x5eb360: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5EB35Cu, 0x5EB364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB364u;
label_5eb364:
    // 0x5eb364: 0x14510010  bne         $v0, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5EB364u;
    {
        const bool branch_taken_0x5eb364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5EB368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB364u;
        // 0x5eb368: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb364) {
            ctx->pc = 0x5EB3A8u;
            goto label_5eb3a8;
        }
    }
    ctx->pc = 0x5EB36Cu;
label_5eb36c:
    // 0x5eb36c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5EB36Cu;
    SET_GPR_U32(ctx, 31, 0x5EB374u);
    ctx->pc = 0x5EB370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB36Cu;
    // 0x5eb370: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5EB36Cu, 0x5EB374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB374u;
label_5eb374:
    // 0x5eb374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5eb374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb378: 0x16110005  bne         $s0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EB378u;
    {
        const bool branch_taken_0x5eb378 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x5eb378) {
            ctx->pc = 0x5EB390u;
            goto label_5eb390;
        }
    }
    ctx->pc = 0x5EB380u;
    // 0x5eb380: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5EB380u;
    SET_GPR_U32(ctx, 31, 0x5EB388u);
    ctx->pc = 0x5EB384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB380u;
    // 0x5eb384: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5EB380u, 0x5EB388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB388u;
label_5eb388:
    // 0x5eb388: 0x50500007  beql        $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EB388u;
    {
        const bool branch_taken_0x5eb388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5eb388) {
            ctx->pc = 0x5EB38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EB388u;
            // 0x5eb38c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EB3A8u;
            goto label_5eb3a8;
        }
    }
    ctx->pc = 0x5EB390u;
label_5eb390:
    // 0x5eb390: 0xc194906  jal         func_652418
    ctx->pc = 0x5EB390u;
    SET_GPR_U32(ctx, 31, 0x5EB398u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x5EB390u, 0x5EB398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB398u;
label_5eb398:
    // 0x5eb398: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5eb398u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb39c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EB39Cu;
    {
        const bool branch_taken_0x5eb39c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB39Cu;
        // 0x5eb3a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb39c) {
            ctx->pc = 0x5EB3A8u;
            goto label_5eb3a8;
        }
    }
    ctx->pc = 0x5EB3A4u;
    // 0x5eb3a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5eb3a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5eb3a8:
    // 0x5eb3a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5eb3a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5eb3ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5eb3acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5eb3b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eb3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB3B4u;
        // 0x5eb3b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB3BCu;
    // 0x5eb3bc: 0x0  nop
    ctx->pc = 0x5eb3bcu;
    // NOP
}
