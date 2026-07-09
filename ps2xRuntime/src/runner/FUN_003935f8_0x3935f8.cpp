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

// Function: FUN_003935f8
// Address: 0x3935f8 - 0x393680
void FUN_003935f8_0x3935f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003935f8_0x3935f8");
#endif

    switch (ctx->pc) {
        case 0x393628u: goto label_393628;
        case 0x393644u: goto label_393644;
        case 0x393650u: goto label_393650;
        case 0x393664u: goto label_393664;
        default: break;
    }

    ctx->pc = 0x3935f8u;

    // 0x3935f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3935f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3935fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3935fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x393600: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x393600u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x393604: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x393604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x393608: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x393608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x39360c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x39360cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393610: 0x26133bf8  addiu       $s3, $s0, 0x3BF8
    ctx->pc = 0x393610u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 15352));
    // 0x393614: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x393614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x393618: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x393618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39361c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39361cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x393620: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x393620u;
    SET_GPR_U32(ctx, 31, 0x393628u);
    ctx->pc = 0x393624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393620u;
    // 0x393624: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x393620u, 0x393628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393628u;
label_393628:
    // 0x393628: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x393628u;
    {
        const bool branch_taken_0x393628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393628u;
        // 0x39362c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393628) {
            ctx->pc = 0x39365Cu;
            goto label_39365c;
        }
    }
    ctx->pc = 0x393630u;
    // 0x393630: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x393630u;
    {
        const bool branch_taken_0x393630 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x393634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393630u;
        // 0x393634: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393630) {
            ctx->pc = 0x393658u;
            goto label_393658;
        }
    }
    ctx->pc = 0x393638u;
    // 0x393638: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x393638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39363c: 0xc117104  jal         func_45C410
    ctx->pc = 0x39363Cu;
    SET_GPR_U32(ctx, 31, 0x393644u);
    ctx->pc = 0x393640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39363Cu;
    // 0x393640: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x39363Cu, 0x393644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393644u;
label_393644:
    // 0x393644: 0x8f845ab0  lw          $a0, 0x5AB0($gp)
    ctx->pc = 0x393644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23216)));
    // 0x393648: 0xc115d5a  jal         func_457568
    ctx->pc = 0x393648u;
    SET_GPR_U32(ctx, 31, 0x393650u);
    ctx->pc = 0x39364Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393648u;
    // 0x39364c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393648u, 0x393650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393650u;
label_393650:
    // 0x393650: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x393650u;
    {
        const bool branch_taken_0x393650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x393654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393650u;
        // 0x393654: 0xaf915ab0  sw          $s1, 0x5AB0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23216), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393650) {
            ctx->pc = 0x393664u;
            goto label_393664;
        }
    }
    ctx->pc = 0x393658u;
label_393658:
    // 0x393658: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x393658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39365c:
    // 0x39365c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x39365Cu;
    SET_GPR_U32(ctx, 31, 0x393664u);
    ctx->pc = 0x393660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39365Cu;
    // 0x393660: 0x26053bf8  addiu       $a1, $s0, 0x3BF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 15352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x39365Cu, 0x393664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393664u;
label_393664:
    // 0x393664: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x393664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x393668: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x393668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39366c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x39366cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x393670: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x393670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x393674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x393678: 0x3e00008  jr          $ra
    ctx->pc = 0x393678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393678u;
        // 0x39367c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393680u;
}
