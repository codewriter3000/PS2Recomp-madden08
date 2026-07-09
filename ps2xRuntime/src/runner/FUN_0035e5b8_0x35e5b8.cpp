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

// Function: FUN_0035e5b8
// Address: 0x35e5b8 - 0x35e670
void FUN_0035e5b8_0x35e5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035e5b8_0x35e5b8");
#endif

    switch (ctx->pc) {
        case 0x35e5f0u: goto label_35e5f0;
        case 0x35e5fcu: goto label_35e5fc;
        case 0x35e648u: goto label_35e648;
        default: break;
    }

    ctx->pc = 0x35e5b8u;

    // 0x35e5b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35e5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x35e5bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35e5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x35e5c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35e5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x35e5c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35e5c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35e5c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35e5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x35e5cc: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x35e5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x35e5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35e5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35e5d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35e5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x35e5d8: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x35e5d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x35e5dc: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x35E5DCu;
    {
        const bool branch_taken_0x35e5dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E5DCu;
        // 0x35e5e0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e5dc) {
            ctx->pc = 0x35E650u;
            goto label_35e650;
        }
    }
    ctx->pc = 0x35E5E4u;
    // 0x35e5e4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x35e5e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35e5e8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x35e5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x35e5ec: 0x0  nop
    ctx->pc = 0x35e5ecu;
    // NOP
label_35e5f0:
    // 0x35e5f0: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x35e5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x35e5f4: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x35E5F4u;
    SET_GPR_U32(ctx, 31, 0x35E5FCu);
    ctx->pc = 0x35E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E5F4u;
    // 0x35e5f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35E5F4u, 0x35E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E5FCu;
label_35e5fc:
    // 0x35e5fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x35e5fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35e600: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x35e600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x35e604: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x35E604u;
    {
        const bool branch_taken_0x35e604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E604u;
        // 0x35e608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e604) {
            ctx->pc = 0x35E624u;
            goto label_35e624;
        }
    }
    ctx->pc = 0x35E60Cu;
    // 0x35e60c: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x35e60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x35e610: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35e610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35e614: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x35e614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x35e618: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x35e618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x35e61c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x35E61Cu;
    {
        const bool branch_taken_0x35e61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E61Cu;
        // 0x35e620: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e61c) {
            ctx->pc = 0x35E638u;
            goto label_35e638;
        }
    }
    ctx->pc = 0x35E624u;
label_35e624:
    // 0x35e624: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35e624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35e628: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x35E628u;
    {
        const bool branch_taken_0x35e628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x35E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E628u;
        // 0x35e62c: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e628) {
            ctx->pc = 0x35E638u;
            goto label_35e638;
        }
    }
    ctx->pc = 0x35E630u;
    // 0x35e630: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x35e630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35e634: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x35e634u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_35e638:
    // 0x35e638: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x35E638u;
    {
        const bool branch_taken_0x35e638 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E638u;
        // 0x35e63c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e638) {
            ctx->pc = 0x35E648u;
            goto label_35e648;
        }
    }
    ctx->pc = 0x35E640u;
    // 0x35e640: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x35E640u;
    SET_GPR_U32(ctx, 31, 0x35E648u);
    ctx->pc = 0x35E644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E640u;
    // 0x35e644: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x35E640u, 0x35E648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E648u;
label_35e648:
    // 0x35e648: 0x1600ffe9  bnez        $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x35E648u;
    {
        const bool branch_taken_0x35e648 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E648u;
        // 0x35e64c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e648) {
            ctx->pc = 0x35E5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e5f0;
        }
    }
    ctx->pc = 0x35E650u;
label_35e650:
    // 0x35e650: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35e650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35e654: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35e654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35e658: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35e658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35e65c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35e65cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35e660: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35e660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35e664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35e664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35e668: 0x3e00008  jr          $ra
    ctx->pc = 0x35E668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E668u;
        // 0x35e66c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E670u;
}
