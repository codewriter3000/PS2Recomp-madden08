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

// Function: FUN_0059ea48
// Address: 0x59ea48 - 0x59eaf8
void FUN_0059ea48_0x59ea48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059ea48_0x59ea48");
#endif

    switch (ctx->pc) {
        case 0x59ea74u: goto label_59ea74;
        default: break;
    }

    ctx->pc = 0x59ea48u;

    // 0x59ea48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59ea48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59ea4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59ea4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59ea50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59ea50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59ea54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59ea54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ea58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59ea58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59ea5c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x59ea5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ea60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x59ea60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59ea64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x59ea64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ea68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59ea68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ea6c: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59EA6Cu;
    SET_GPR_U32(ctx, 31, 0x59EA74u);
    ctx->pc = 0x59EA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EA6Cu;
    // 0x59ea70: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59EA6Cu, 0x59EA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EA74u;
label_59ea74:
    // 0x59ea74: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x59ea74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ea78: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x59EA78u;
    {
        const bool branch_taken_0x59ea78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x59EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA78u;
        // 0x59ea7c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea78) {
            ctx->pc = 0x59EAA8u;
            goto label_59eaa8;
        }
    }
    ctx->pc = 0x59EA80u;
    // 0x59ea80: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x59ea80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x59ea84: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x59EA84u;
    {
        const bool branch_taken_0x59ea84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA84u;
        // 0x59ea88: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea84) {
            ctx->pc = 0x59EADCu;
            goto label_59eadc;
        }
    }
    ctx->pc = 0x59EA8Cu;
    // 0x59ea8c: 0x5240000e  beql        $s2, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x59EA8Cu;
    {
        const bool branch_taken_0x59ea8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x59ea8c) {
            ctx->pc = 0x59EA90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59EA8Cu;
            // 0x59ea90: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59EAC8u;
            goto label_59eac8;
        }
    }
    ctx->pc = 0x59EA94u;
    // 0x59ea94: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x59ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59ea98: 0x16420010  bne         $s2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x59EA98u;
    {
        const bool branch_taken_0x59ea98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x59EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EA98u;
        // 0x59ea9c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ea98) {
            ctx->pc = 0x59EADCu;
            goto label_59eadc;
        }
    }
    ctx->pc = 0x59EAA0u;
    // 0x59eaa0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x59EAA0u;
    {
        const bool branch_taken_0x59eaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EAA0u;
        // 0x59eaa4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eaa0) {
            ctx->pc = 0x59EAC8u;
            goto label_59eac8;
        }
    }
    ctx->pc = 0x59EAA8u;
label_59eaa8:
    // 0x59eaa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59eaac: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x59EAACu;
    {
        const bool branch_taken_0x59eaac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x59EAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EAACu;
        // 0x59eab0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eaac) {
            ctx->pc = 0x59EADCu;
            goto label_59eadc;
        }
    }
    ctx->pc = 0x59EAB4u;
    // 0x59eab4: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x59eab4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x59eab8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59EAB8u;
    {
        const bool branch_taken_0x59eab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EAB8u;
        // 0x59eabc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eab8) {
            ctx->pc = 0x59EADCu;
            goto label_59eadc;
        }
    }
    ctx->pc = 0x59EAC0u;
    // 0x59eac0: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x59eac0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x59eac4: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x59eac4u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_59eac8:
    // 0x59eac8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59EAC8u;
    {
        const bool branch_taken_0x59eac8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EAC8u;
        // 0x59eacc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eac8) {
            ctx->pc = 0x59EADCu;
            goto label_59eadc;
        }
    }
    ctx->pc = 0x59EAD0u;
    // 0x59ead0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x59ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x59ead4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x59ead4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x59ead8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x59ead8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_59eadc:
    // 0x59eadc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59eadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59eae0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59eae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59eae4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59eae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59eae8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x59eae8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59eaec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59eaecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59eaf0: 0x3e00008  jr          $ra
    ctx->pc = 0x59EAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EAF0u;
        // 0x59eaf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59EAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59EAF8u;
}
