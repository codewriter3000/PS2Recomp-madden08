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

// Function: FUN_0061a428
// Address: 0x61a428 - 0x61a4b0
void FUN_0061a428_0x61a428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061a428_0x61a428");
#endif

    switch (ctx->pc) {
        case 0x61a444u: goto label_61a444;
        case 0x61a490u: goto label_61a490;
        default: break;
    }

    ctx->pc = 0x61a428u;

    // 0x61a428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61a428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61a42c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61a42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61a430: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x61a430u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61a434: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61a434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61a438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a43c: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A43Cu;
    SET_GPR_U32(ctx, 31, 0x61A444u);
    ctx->pc = 0x61A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A43Cu;
    // 0x61a440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A43Cu, 0x61A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A444u;
label_61a444:
    // 0x61a444: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a44c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x61A44Cu;
    {
        const bool branch_taken_0x61a44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A44Cu;
        // 0x61a450: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a44c) {
            ctx->pc = 0x61A488u;
            goto label_61a488;
        }
    }
    ctx->pc = 0x61A454u;
    // 0x61a454: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A454u;
    {
        const bool branch_taken_0x61a454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A454u;
        // 0x61a458: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a454) {
            ctx->pc = 0x61A474u;
            goto label_61a474;
        }
    }
    ctx->pc = 0x61A45Cu;
    // 0x61a45c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A45Cu;
    {
        const bool branch_taken_0x61a45c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A45Cu;
        // 0x61a460: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a45c) {
            ctx->pc = 0x61A47Cu;
            goto label_61a47c;
        }
    }
    ctx->pc = 0x61A464u;
    // 0x61a464: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A464u;
    {
        const bool branch_taken_0x61a464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A464u;
        // 0x61a468: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a464) {
            ctx->pc = 0x61A484u;
            goto label_61a484;
        }
    }
    ctx->pc = 0x61A46Cu;
    // 0x61a46c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61A46Cu;
    {
        const bool branch_taken_0x61a46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a46c) {
            ctx->pc = 0x61A488u;
            goto label_61a488;
        }
    }
    ctx->pc = 0x61A474u;
label_61a474:
    // 0x61a474: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61A474u;
    {
        const bool branch_taken_0x61a474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A474u;
        // 0x61a478: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a474) {
            ctx->pc = 0x61A488u;
            goto label_61a488;
        }
    }
    ctx->pc = 0x61A47Cu;
label_61a47c:
    // 0x61a47c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61A47Cu;
    {
        const bool branch_taken_0x61a47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A47Cu;
        // 0x61a480: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a47c) {
            ctx->pc = 0x61A488u;
            goto label_61a488;
        }
    }
    ctx->pc = 0x61A484u;
label_61a484:
    // 0x61a484: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x61a484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_61a488:
    // 0x61a488: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61A488u;
    SET_GPR_U32(ctx, 31, 0x61A490u);
    ctx->pc = 0x61A48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A488u;
    // 0x61a48c: 0x3a240001  xori        $a0, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61A488u, 0x61A490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A490u;
label_61a490:
    // 0x61a490: 0x384300ff  xori        $v1, $v0, 0xFF
    ctx->pc = 0x61a490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x61a494: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61a494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61a498: 0x26020002  addiu       $v0, $s0, 0x2
    ctx->pc = 0x61a498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x61a49c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61a4a0: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x61a4a0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x61a4a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61a4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61a4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x61A4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A4A8u;
        // 0x61a4ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A4B0u;
}
