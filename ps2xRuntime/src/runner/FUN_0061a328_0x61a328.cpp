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

// Function: FUN_0061a328
// Address: 0x61a328 - 0x61a3b0
void FUN_0061a328_0x61a328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061a328_0x61a328");
#endif

    switch (ctx->pc) {
        case 0x61a344u: goto label_61a344;
        case 0x61a390u: goto label_61a390;
        default: break;
    }

    ctx->pc = 0x61a328u;

    // 0x61a328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61a328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61a32c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61a32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61a330: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x61a330u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61a334: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61a334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61a338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a33c: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A33Cu;
    SET_GPR_U32(ctx, 31, 0x61A344u);
    ctx->pc = 0x61A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A33Cu;
    // 0x61a340: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A33Cu, 0x61A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A344u;
label_61a344:
    // 0x61a344: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a344u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a34c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x61A34Cu;
    {
        const bool branch_taken_0x61a34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A34Cu;
        // 0x61a350: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a34c) {
            ctx->pc = 0x61A388u;
            goto label_61a388;
        }
    }
    ctx->pc = 0x61A354u;
    // 0x61a354: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A354u;
    {
        const bool branch_taken_0x61a354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A354u;
        // 0x61a358: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a354) {
            ctx->pc = 0x61A374u;
            goto label_61a374;
        }
    }
    ctx->pc = 0x61A35Cu;
    // 0x61a35c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A35Cu;
    {
        const bool branch_taken_0x61a35c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A35Cu;
        // 0x61a360: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a35c) {
            ctx->pc = 0x61A37Cu;
            goto label_61a37c;
        }
    }
    ctx->pc = 0x61A364u;
    // 0x61a364: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A364u;
    {
        const bool branch_taken_0x61a364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A364u;
        // 0x61a368: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a364) {
            ctx->pc = 0x61A384u;
            goto label_61a384;
        }
    }
    ctx->pc = 0x61A36Cu;
    // 0x61a36c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61A36Cu;
    {
        const bool branch_taken_0x61a36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a36c) {
            ctx->pc = 0x61A388u;
            goto label_61a388;
        }
    }
    ctx->pc = 0x61A374u;
label_61a374:
    // 0x61a374: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61A374u;
    {
        const bool branch_taken_0x61a374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A374u;
        // 0x61a378: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a374) {
            ctx->pc = 0x61A388u;
            goto label_61a388;
        }
    }
    ctx->pc = 0x61A37Cu;
label_61a37c:
    // 0x61a37c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61A37Cu;
    {
        const bool branch_taken_0x61a37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A37Cu;
        // 0x61a380: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a37c) {
            ctx->pc = 0x61A388u;
            goto label_61a388;
        }
    }
    ctx->pc = 0x61A384u;
label_61a384:
    // 0x61a384: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x61a384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_61a388:
    // 0x61a388: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61A388u;
    SET_GPR_U32(ctx, 31, 0x61A390u);
    ctx->pc = 0x61A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A388u;
    // 0x61a38c: 0x3a240001  xori        $a0, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61A388u, 0x61A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A390u;
label_61a390:
    // 0x61a390: 0x384300ff  xori        $v1, $v0, 0xFF
    ctx->pc = 0x61a390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x61a394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61a394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61a398: 0x26020002  addiu       $v0, $s0, 0x2
    ctx->pc = 0x61a398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x61a39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61a3a0: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x61a3a0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x61a3a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61a3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61a3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x61A3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A3A8u;
        // 0x61a3ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A3B0u;
}
