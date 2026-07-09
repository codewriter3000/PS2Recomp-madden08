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

// Function: FUN_0021eda0
// Address: 0x21eda0 - 0x21ee98
void FUN_0021eda0_0x21eda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021eda0_0x21eda0");
#endif

    switch (ctx->pc) {
        case 0x21ee0cu: goto label_21ee0c;
        case 0x21ee20u: goto label_21ee20;
        case 0x21ee34u: goto label_21ee34;
        case 0x21ee4cu: goto label_21ee4c;
        default: break;
    }

    ctx->pc = 0x21eda0u;

    // 0x21eda0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21eda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21eda4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21eda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21eda8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x21eda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x21edac: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x21edacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x21edb0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x21edb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x21edb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21edb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21edb8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x21edb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x21edbc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x21edbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21edc0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x21edc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x21edc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x21edc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21edc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21edc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21edcc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x21edccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21edd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21edd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21edd4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x21edd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21edd8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x21edd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x21eddc: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x21eddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ede0: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21EDE0u;
    {
        const bool branch_taken_0x21ede0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x21EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EDE0u;
        // 0x21ede4: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ede0) {
            ctx->pc = 0x21EDF8u;
            goto label_21edf8;
        }
    }
    ctx->pc = 0x21EDE8u;
    // 0x21ede8: 0x16450004  bne         $s2, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21EDE8u;
    {
        const bool branch_taken_0x21ede8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 5));
        ctx->pc = 0x21EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EDE8u;
        // 0x21edec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ede8) {
            ctx->pc = 0x21EDFCu;
            goto label_21edfc;
        }
    }
    ctx->pc = 0x21EDF0u;
    // 0x21edf0: 0x3a62000f  xori        $v0, $s3, 0xF
    ctx->pc = 0x21edf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)15);
    // 0x21edf4: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x21edf4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_21edf8:
    // 0x21edf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21edf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21edfc:
    // 0x21edfc: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21EDFCu;
    {
        const bool branch_taken_0x21edfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21edfc) {
            ctx->pc = 0x21EE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EDFCu;
            // 0x21ee00: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EE40u;
            goto label_21ee40;
        }
    }
    ctx->pc = 0x21EE04u;
    // 0x21ee04: 0xc087ad2  jal         func_21EB48
    ctx->pc = 0x21EE04u;
    SET_GPR_U32(ctx, 31, 0x21EE0Cu);
    ctx->pc = 0x21EE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EE04u;
    // 0x21ee08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21EB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EB48u, 0x21EE04u, 0x21EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE0Cu;
label_21ee0c:
    // 0x21ee0c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21EE0Cu;
    {
        const bool branch_taken_0x21ee0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EE0Cu;
        // 0x21ee10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ee0c) {
            ctx->pc = 0x21EE3Cu;
            goto label_21ee3c;
        }
    }
    ctx->pc = 0x21EE14u;
    // 0x21ee14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x21ee14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ee18: 0xc087ad2  jal         func_21EB48
    ctx->pc = 0x21EE18u;
    SET_GPR_U32(ctx, 31, 0x21EE20u);
    ctx->pc = 0x21EE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EE18u;
    // 0x21ee1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21EB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EB48u, 0x21EE18u, 0x21EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE20u;
label_21ee20:
    // 0x21ee20: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21EE20u;
    {
        const bool branch_taken_0x21ee20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EE20u;
        // 0x21ee24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ee20) {
            ctx->pc = 0x21EE3Cu;
            goto label_21ee3c;
        }
    }
    ctx->pc = 0x21EE28u;
    // 0x21ee28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21ee28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ee2c: 0xc087ad2  jal         func_21EB48
    ctx->pc = 0x21EE2Cu;
    SET_GPR_U32(ctx, 31, 0x21EE34u);
    ctx->pc = 0x21EE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EE2Cu;
    // 0x21ee30: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21EB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EB48u, 0x21EE2Cu, 0x21EE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE34u;
label_21ee34:
    // 0x21ee34: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EE34u;
    {
        const bool branch_taken_0x21ee34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EE34u;
        // 0x21ee38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ee34) {
            ctx->pc = 0x21EE40u;
            goto label_21ee40;
        }
    }
    ctx->pc = 0x21EE3Cu;
label_21ee3c:
    // 0x21ee3c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x21ee3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_21ee40:
    // 0x21ee40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21ee40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ee44: 0xc087b4e  jal         func_21ED38
    ctx->pc = 0x21EE44u;
    SET_GPR_U32(ctx, 31, 0x21EE4Cu);
    ctx->pc = 0x21EE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EE44u;
    // 0x21ee48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ED38u, 0x21EE44u, 0x21EE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EE4Cu;
label_21ee4c:
    // 0x21ee4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21ee4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ee50: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21EE50u;
    {
        const bool branch_taken_0x21ee50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EE50u;
        // 0x21ee54: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ee50) {
            ctx->pc = 0x21EE78u;
            goto label_21ee78;
        }
    }
    ctx->pc = 0x21EE58u;
    // 0x21ee58: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x21ee58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x21ee5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ee60: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21EE60u;
    {
        const bool branch_taken_0x21ee60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EE60u;
        // 0x21ee64: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ee60) {
            ctx->pc = 0x21EE7Cu;
            goto label_21ee7c;
        }
    }
    ctx->pc = 0x21EE68u;
    // 0x21ee68: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x21ee68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ee6c: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21EE6Cu;
    {
        const bool branch_taken_0x21ee6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21ee6c) {
            ctx->pc = 0x21EE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21EE6Cu;
            // 0x21ee70: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21EE78u;
            goto label_21ee78;
        }
    }
    ctx->pc = 0x21EE74u;
    // 0x21ee74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21ee74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21ee78:
    // 0x21ee78: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x21ee78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21ee7c:
    // 0x21ee7c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21ee7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21ee80: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x21ee80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21ee84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21ee84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21ee88: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x21ee88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ee8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ee8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ee90: 0x3e00008  jr          $ra
    ctx->pc = 0x21EE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EE90u;
        // 0x21ee94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EE98u;
}
