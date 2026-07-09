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

// Function: FUN_00678628
// Address: 0x678628 - 0x6786b8
void FUN_00678628_0x678628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00678628_0x678628");
#endif

    switch (ctx->pc) {
        case 0x678640u: goto label_678640;
        case 0x678694u: goto label_678694;
        case 0x6786a0u: goto label_6786a0;
        default: break;
    }

    ctx->pc = 0x678628u;

    // 0x678628: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x678628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x67862c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x67862cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x678630: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x678630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x678634: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x678634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x678638: 0xc19e35a  jal         func_678D68
    ctx->pc = 0x678638u;
    SET_GPR_U32(ctx, 31, 0x678640u);
    ctx->pc = 0x67863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678638u;
    // 0x67863c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678D68u, 0x678638u, 0x678640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678640u;
label_678640:
    // 0x678640: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x678640u;
    {
        const bool branch_taken_0x678640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x678644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678640u;
        // 0x678644: 0x3c100093  lui         $s0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678640) {
            ctx->pc = 0x6786A0u;
            goto label_6786a0;
        }
    }
    ctx->pc = 0x678648u;
    // 0x678648: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67864c: 0x26102fec  addiu       $s0, $s0, 0x2FEC
    ctx->pc = 0x67864cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12268));
    // 0x678650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x678650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678654: 0x26020014  addiu       $v0, $s0, 0x14
    ctx->pc = 0x678654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x678658: 0x26030024  addiu       $v1, $s0, 0x24
    ctx->pc = 0x678658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x67865c: 0x260c0018  addiu       $t4, $s0, 0x18
    ctx->pc = 0x67865cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x678660: 0x260d001c  addiu       $t5, $s0, 0x1C
    ctx->pc = 0x678660u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x678664: 0x24a57790  addiu       $a1, $a1, 0x7790
    ctx->pc = 0x678664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30608));
    // 0x678668: 0x2606fffc  addiu       $a2, $s0, -0x4
    ctx->pc = 0x678668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x67866c: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x67866cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x678670: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x678670u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678674: 0x26090010  addiu       $t1, $s0, 0x10
    ctx->pc = 0x678674u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x678678: 0x260a0004  addiu       $t2, $s0, 0x4
    ctx->pc = 0x678678u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x67867c: 0x260b0008  addiu       $t3, $s0, 0x8
    ctx->pc = 0x67867cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x678680: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x678680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x678684: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x678684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x678688: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x678688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x67868c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67868Cu;
    SET_GPR_U32(ctx, 31, 0x678694u);
    ctx->pc = 0x678690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67868Cu;
    // 0x678690: 0xafad0018  sw          $t5, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67868Cu, 0x678694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678694u;
label_678694:
    // 0x678694: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x678694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678698: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x678698u;
    SET_GPR_U32(ctx, 31, 0x6786A0u);
    ctx->pc = 0x67869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678698u;
    // 0x67869c: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x678698u, 0x6786A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6786A0u;
label_6786a0:
    // 0x6786a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6786a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6786a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6786a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6786a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6786a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6786ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6786acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6786b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6786B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6786B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6786B0u;
        // 0x6786b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6786B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6786B8u;
}
