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

// Function: FUN_00683600
// Address: 0x683600 - 0x6836a0
void FUN_00683600_0x683600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683600_0x683600");
#endif

    switch (ctx->pc) {
        case 0x68367cu: goto label_68367c;
        case 0x683684u: goto label_683684;
        default: break;
    }

    ctx->pc = 0x683600u;

    // 0x683600: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x683600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x683604: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x683604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x683608: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x683608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x68360c: 0x8f90a69c  lw          $s0, -0x5964($gp)
    ctx->pc = 0x68360cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944412)));
    // 0x683610: 0x1602001e  bne         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x683610u;
    {
        const bool branch_taken_0x683610 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x683614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683610u;
        // 0x683614: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683610) {
            ctx->pc = 0x68368Cu;
            goto label_68368c;
        }
    }
    ctx->pc = 0x683618u;
    // 0x683618: 0x3c024941  lui         $v0, 0x4941
    ctx->pc = 0x683618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18753 << 16));
    // 0x68361c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x68361cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x683620: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x683620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x683624: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x683624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x683628: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x683628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x68362c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x68362cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x683630: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x683630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x683634: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x683634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x683638: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x683638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x68363c: 0x3c025457  lui         $v0, 0x5457
    ctx->pc = 0x68363cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21591 << 16));
    // 0x683640: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x683640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x683644: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x683644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x683648: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x683648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x68364c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x68364cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x683650: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x683650u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x683654: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x683654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683658: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x683658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x68365c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68365cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683660: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x683660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x683664: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x683664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683668: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x683668u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x68366c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x68366cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x683670: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x683670u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x683674: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x683674u;
    SET_GPR_U32(ctx, 31, 0x68367Cu);
    ctx->pc = 0x683678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683674u;
    // 0x683678: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x683674u, 0x68367Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68367Cu;
label_68367c:
    // 0x68367c: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x68367Cu;
    SET_GPR_U32(ctx, 31, 0x683684u);
    ctx->pc = 0x683680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68367Cu;
    // 0x683680: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x68367Cu, 0x683684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683684u;
label_683684:
    // 0x683684: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x683684u;
    {
        const bool branch_taken_0x683684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x683684) {
            ctx->pc = 0x683688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x683684u;
            // 0x683688: 0xaf90a69c  sw          $s0, -0x5964($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294944412), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68368Cu;
            goto label_68368c;
        }
    }
    ctx->pc = 0x68368Cu;
label_68368c:
    // 0x68368c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x68368cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683690: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x683690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x683694: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x683694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x683698: 0x3e00008  jr          $ra
    ctx->pc = 0x683698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683698u;
        // 0x68369c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6836A0u;
}
