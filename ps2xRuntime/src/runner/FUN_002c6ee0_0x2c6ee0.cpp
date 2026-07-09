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

// Function: FUN_002c6ee0
// Address: 0x2c6ee0 - 0x2c7018
void FUN_002c6ee0_0x2c6ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c6ee0_0x2c6ee0");
#endif

    switch (ctx->pc) {
        case 0x2c6f30u: goto label_2c6f30;
        case 0x2c6f38u: goto label_2c6f38;
        case 0x2c6f6cu: goto label_2c6f6c;
        case 0x2c6f8cu: goto label_2c6f8c;
        case 0x2c6fbcu: goto label_2c6fbc;
        case 0x2c6ff4u: goto label_2c6ff4;
        default: break;
    }

    ctx->pc = 0x2c6ee0u;

    // 0x2c6ee0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c6ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c6ee4: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x2c6ee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x2c6ee8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c6ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c6eec: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c6eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c6ef0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2c6ef0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c6ef4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c6ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c6ef8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2c6ef8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6efc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c6efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c6f00: 0x5900b  movn        $s2, $zero, $a1
    ctx->pc = 0x2c6f00u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x2c6f04: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c6f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c6f08: 0x2e42001a  sltiu       $v0, $s2, 0x1A
    ctx->pc = 0x2c6f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c6f0c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c6f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c6f10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c6f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c6f14: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2c6f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2c6f18: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2C6F18u;
    {
        const bool branch_taken_0x2c6f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6F18u;
        // 0x2c6f1c: 0xa0600022  sb          $zero, 0x22($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 34), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6f18) {
            ctx->pc = 0x2C6FD4u;
            goto label_2c6fd4;
        }
    }
    ctx->pc = 0x2C6F20u;
    // 0x2c6f20: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x2c6f20u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x2c6f24: 0x3415ffff  ori         $s5, $zero, 0xFFFF
    ctx->pc = 0x2c6f24u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c6f28: 0x3673fffe  ori         $s3, $s3, 0xFFFE
    ctx->pc = 0x2c6f28u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65534);
    // 0x2c6f2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c6f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c6f30:
    // 0x2c6f30: 0xc0b15dc  jal         func_2C5770
    ctx->pc = 0x2C6F30u;
    SET_GPR_U32(ctx, 31, 0x2C6F38u);
    ctx->pc = 0x2C6F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6F30u;
    // 0x2c6f34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5770u, 0x2C6F30u, 0x2C6F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F38u;
label_2c6f38:
    // 0x2c6f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c6f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6f3c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2C6F3Cu;
    {
        const bool branch_taken_0x2c6f3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6F3Cu;
        // 0x2c6f40: 0x3411ffff  ori         $s1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6f3c) {
            ctx->pc = 0x2C6FC4u;
            goto label_2c6fc4;
        }
    }
    ctx->pc = 0x2C6F44u;
    // 0x2c6f44: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x2c6f44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c6f48: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x2c6f48u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2c6f4c: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x2c6f4cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c6f50: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x2c6f50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x2c6f54: 0x10910006  beq         $a0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C6F54u;
    {
        const bool branch_taken_0x2c6f54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x2C6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6F54u;
        // 0x2c6f58: 0xa603000e  sh          $v1, 0xE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6f54) {
            ctx->pc = 0x2C6F70u;
            goto label_2c6f70;
        }
    }
    ctx->pc = 0x2C6F5Cu;
    // 0x2c6f5c: 0x8f8406e0  lw          $a0, 0x6E0($gp)
    ctx->pc = 0x2c6f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1760)));
    // 0x2c6f60: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x2c6f60u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2c6f64: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C6F64u;
    SET_GPR_U32(ctx, 31, 0x2C6F6Cu);
    ctx->pc = 0x2C6F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6F64u;
    // 0x2c6f68: 0x96060008  lhu         $a2, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C6F64u, 0x2C6F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F6Cu;
label_2c6f6c:
    // 0x2c6f6c: 0xa6110008  sh          $s1, 0x8($s0)
    ctx->pc = 0x2c6f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 17));
label_2c6f70:
    // 0x2c6f70: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c6f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c6f74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c6f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c6f78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C6F78u;
    {
        const bool branch_taken_0x2c6f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6F78u;
        // 0x2c6f7c: 0x8f8406e0  lw          $a0, 0x6E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6f78) {
            ctx->pc = 0x2C6F98u;
            goto label_2c6f98;
        }
    }
    ctx->pc = 0x2C6F80u;
    // 0x2c6f80: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x2c6f80u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c6f84: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C6F84u;
    SET_GPR_U32(ctx, 31, 0x2C6F8Cu);
    ctx->pc = 0x2C6F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6F84u;
    // 0x2c6f88: 0x96060006  lhu         $a2, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C6F84u, 0x2C6F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6F8Cu;
label_2c6f8c:
    // 0x2c6f8c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c6f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c6f90: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x2c6f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x2c6f94: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2c6f94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_2c6f98:
    // 0x2c6f98: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x2c6f98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2c6f9c: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x2c6f9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2c6fa0: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C6FA0u;
    {
        const bool branch_taken_0x2c6fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c6fa0) {
            ctx->pc = 0x2C6FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6FA0u;
            // 0x2c6fa4: 0xa615000a  sh          $s5, 0xA($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6FC0u;
            goto label_2c6fc0;
        }
    }
    ctx->pc = 0x2C6FA8u;
    // 0x2c6fa8: 0x10710004  beq         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C6FA8u;
    {
        const bool branch_taken_0x2c6fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x2C6FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6FA8u;
        // 0x2c6fac: 0x8f8406e0  lw          $a0, 0x6E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6fa8) {
            ctx->pc = 0x2C6FBCu;
            goto label_2c6fbc;
        }
    }
    ctx->pc = 0x2C6FB0u;
    // 0x2c6fb0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2c6fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6fb4: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C6FB4u;
    SET_GPR_U32(ctx, 31, 0x2C6FBCu);
    ctx->pc = 0x2C6FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6FB4u;
    // 0x2c6fb8: 0x96050004  lhu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C6FB4u, 0x2C6FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6FBCu;
label_2c6fbc:
    // 0x2c6fbc: 0xa615000a  sh          $s5, 0xA($s0)
    ctx->pc = 0x2c6fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 21));
label_2c6fc0:
    // 0x2c6fc0: 0xa6150006  sh          $s5, 0x6($s0)
    ctx->pc = 0x2c6fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 21));
label_2c6fc4:
    // 0x2c6fc4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c6fc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c6fc8: 0x2e42001a  sltiu       $v0, $s2, 0x1A
    ctx->pc = 0x2c6fc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c6fcc: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x2C6FCCu;
    {
        const bool branch_taken_0x2c6fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C6FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6FCCu;
        // 0x2c6fd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6fcc) {
            ctx->pc = 0x2C6F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c6f30;
        }
    }
    ctx->pc = 0x2C6FD4u;
label_2c6fd4:
    // 0x2c6fd4: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c6fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c6fd8: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2c6fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2c6fdc: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c6fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c6fe0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C6FE0u;
    {
        const bool branch_taken_0x2c6fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C6FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6FE0u;
        // 0x2c6fe4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6fe0) {
            ctx->pc = 0x2C6FF8u;
            goto label_2c6ff8;
        }
    }
    ctx->pc = 0x2C6FE8u;
    // 0x2c6fe8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c6fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6fec: 0xc0b0d56  jal         func_2C3558
    ctx->pc = 0x2C6FECu;
    SET_GPR_U32(ctx, 31, 0x2C6FF4u);
    ctx->pc = 0x2C6FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6FECu;
    // 0x2c6ff0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3558u, 0x2C6FECu, 0x2C6FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6FF4u;
label_2c6ff4:
    // 0x2c6ff4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c6ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2c6ff8:
    // 0x2c6ff8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c6ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c6ffc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c6ffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c7000: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c7000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c7004: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c7004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c7008: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c7008u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c700c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c700cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7010: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7010u;
        // 0x2c7014: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7018u;
}
