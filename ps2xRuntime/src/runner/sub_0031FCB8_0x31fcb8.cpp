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

// Function: sub_0031FCB8
// Address: 0x31fcb8 - 0x31fd88
void sub_0031FCB8_0x31fcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031FCB8_0x31fcb8");
#endif

    switch (ctx->pc) {
        case 0x31fd00u: goto label_31fd00;
        case 0x31fd08u: goto label_31fd08;
        case 0x31fd28u: goto label_31fd28;
        case 0x31fd60u: goto label_31fd60;
        default: break;
    }

    ctx->pc = 0x31fcb8u;

    // 0x31fcb8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x31fcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x31fcbc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x31fcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x31fcc0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x31fcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x31fcc4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x31fcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x31fcc8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31fcc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fccc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x31fcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x31fcd0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x31fcd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fcd4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31fcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31fcd8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x31fcd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x31fcdc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x31fcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x31fce0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31fce0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fce4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31fce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31fce8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x31fce8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fcec: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x31fcecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x31fcf0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x31fcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x31fcf4: 0x24730008  addiu       $s3, $v1, 0x8
    ctx->pc = 0x31fcf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x31fcf8: 0x1a20000a  blez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x31FCF8u;
    {
        const bool branch_taken_0x31fcf8 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x31FCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FCF8u;
        // 0x31fcfc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fcf8) {
            ctx->pc = 0x31FD24u;
            goto label_31fd24;
        }
    }
    ctx->pc = 0x31FD00u;
label_31fd00:
    // 0x31fd00: 0xc0ca882  jal         func_32A208
    ctx->pc = 0x31FD00u;
    SET_GPR_U32(ctx, 31, 0x31FD08u);
    ctx->pc = 0x31FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD00u;
    // 0x31fd04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A208u, 0x31FD00u, 0x31FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD08u;
label_31fd08:
    // 0x31fd08: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31fd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31fd0c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x31FD0Cu;
    {
        const bool branch_taken_0x31fd0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FD0Cu;
        // 0x31fd10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fd0c) {
            ctx->pc = 0x31FD4Cu;
            goto label_31fd4c;
        }
    }
    ctx->pc = 0x31FD14u;
    // 0x31fd14: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x31fd14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x31fd18: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x31fd18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x31fd1c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x31FD1Cu;
    {
        const bool branch_taken_0x31fd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31fd1c) {
            ctx->pc = 0x31FD00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31fd00;
        }
    }
    ctx->pc = 0x31FD24u;
label_31fd24:
    // 0x31fd24: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x31fd24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31fd28:
    // 0x31fd28: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x31FD28u;
    {
        const bool branch_taken_0x31fd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FD28u;
        // 0x31fd2c: 0x533023  subu        $a2, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fd28) {
            ctx->pc = 0x31FD54u;
            goto label_31fd54;
        }
    }
    ctx->pc = 0x31FD30u;
    // 0x31fd30: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31fd30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x31fd34: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x31fd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
    // 0x31fd38: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x31fd38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x31fd3c: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x31fd3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x892CC8u));
    // 0x31fd40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31fd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x31fd44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x31FD44u;
    {
        const bool branch_taken_0x31fd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FD44u;
        // 0x31fd48: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fd44) {
            ctx->pc = 0x31FD60u;
            goto label_31fd60;
        }
    }
    ctx->pc = 0x31FD4Cu;
label_31fd4c:
    // 0x31fd4c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x31FD4Cu;
    {
        const bool branch_taken_0x31fd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FD4Cu;
        // 0x31fd50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fd4c) {
            ctx->pc = 0x31FD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31fd28;
        }
    }
    ctx->pc = 0x31FD54u;
label_31fd54:
    // 0x31fd54: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x31fd54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd58: 0xc0c7dd2  jal         func_31F748
    ctx->pc = 0x31FD58u;
    SET_GPR_U32(ctx, 31, 0x31FD60u);
    ctx->pc = 0x31FD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FD58u;
    // 0x31fd5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F748u, 0x31FD58u, 0x31FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FD60u;
label_31fd60:
    // 0x31fd60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x31fd60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd64: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x31fd64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31fd68: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x31fd68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31fd6c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x31fd6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31fd70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31fd70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31fd74: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x31fd74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31fd78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31fd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31fd7c: 0x3e00008  jr          $ra
    ctx->pc = 0x31FD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FD7Cu;
        // 0x31fd80: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31FD84u;
    // 0x31fd84: 0x0  nop
    ctx->pc = 0x31fd84u;
    // NOP
}
