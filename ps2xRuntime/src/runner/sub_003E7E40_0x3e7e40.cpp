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

// Function: sub_003E7E40
// Address: 0x3e7e40 - 0x3e7fa0
void sub_003E7E40_0x3e7e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E7E40_0x3e7e40");
#endif

    switch (ctx->pc) {
        case 0x3e7e90u: goto label_3e7e90;
        case 0x3e7e98u: goto label_3e7e98;
        case 0x3e7eb0u: goto label_3e7eb0;
        case 0x3e7f08u: goto label_3e7f08;
        case 0x3e7f2cu: goto label_3e7f2c;
        case 0x3e7f5cu: goto label_3e7f5c;
        default: break;
    }

    ctx->pc = 0x3e7e40u;

    // 0x3e7e40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3e7e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3e7e44: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e7e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e7e48: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3e7e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3e7e4c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3e7e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3e7e50: 0x3c13000c  lui         $s3, 0xC
    ctx->pc = 0x3e7e50u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)12 << 16));
    // 0x3e7e54: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3e7e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3e7e58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e7e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7e5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3e7e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3e7e60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3e7e60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7e64: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3e7e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3e7e68: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3e7e68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7e6c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3e7e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3e7e70: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3e7e70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7e74: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3e7e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3e7e78: 0x36730204  ori         $s3, $s3, 0x204
    ctx->pc = 0x3e7e78u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)516);
    // 0x3e7e7c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3e7e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3e7e80: 0x16820022  bne         $s4, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x3E7E80u;
    {
        const bool branch_taken_0x3e7e80 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E7E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7E80u;
        // 0x3e7e84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7e80) {
            ctx->pc = 0x3E7F0Cu;
            goto label_3e7f0c;
        }
    }
    ctx->pc = 0x3E7E88u;
    // 0x3e7e88: 0xc0f9b60  jal         func_3E6D80
    ctx->pc = 0x3E7E88u;
    SET_GPR_U32(ctx, 31, 0x3E7E90u);
    ctx->pc = 0x3E7E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7E88u;
    // 0x3e7e8c: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6D80u, 0x3E7E88u, 0x3E7E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7E90u;
label_3e7e90:
    // 0x3e7e90: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3e7e90u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3e7e94: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3e7e94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e7e98:
    // 0x3e7e98: 0x236102a  slt         $v0, $s1, $s6
    ctx->pc = 0x3e7e98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x3e7e9c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3E7E9Cu;
    {
        const bool branch_taken_0x3e7e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7e9c) {
            ctx->pc = 0x3E7F0Cu;
            goto label_3e7f0c;
        }
    }
    ctx->pc = 0x3E7EA4u;
    // 0x3e7ea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e7ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7ea8: 0xc0fa7bc  jal         func_3E9EF0
    ctx->pc = 0x3E7EA8u;
    SET_GPR_U32(ctx, 31, 0x3E7EB0u);
    ctx->pc = 0x3E7EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7EA8u;
    // 0x3e7eac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9EF0u, 0x3E7EA8u, 0x3E7EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7EB0u;
label_3e7eb0:
    // 0x3e7eb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e7eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7eb4: 0x5080000f  beql        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3E7EB4u;
    {
        const bool branch_taken_0x3e7eb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7eb4) {
            ctx->pc = 0x3E7EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7EB4u;
            // 0x3e7eb8: 0x8e02009c  lw          $v0, 0x9C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7EF4u;
            goto label_3e7ef4;
        }
    }
    ctx->pc = 0x3E7EBCu;
    // 0x3e7ebc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3e7ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e7ec0: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3E7EC0u;
    {
        const bool branch_taken_0x3e7ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7ec0) {
            ctx->pc = 0x3E7EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7EC0u;
            // 0x3e7ec4: 0x8e02009c  lw          $v0, 0x9C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7EF4u;
            goto label_3e7ef4;
        }
    }
    ctx->pc = 0x3E7EC8u;
    // 0x3e7ec8: 0x8c4300e4  lw          $v1, 0xE4($v0)
    ctx->pc = 0x3e7ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 228)));
    // 0x3e7ecc: 0x771024  and         $v0, $v1, $s7
    ctx->pc = 0x3e7eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 23));
    // 0x3e7ed0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E7ED0u;
    {
        const bool branch_taken_0x3e7ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7ED0u;
        // 0x3e7ed4: 0x731024  and         $v0, $v1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7ed0) {
            ctx->pc = 0x3E7EF0u;
            goto label_3e7ef0;
        }
    }
    ctx->pc = 0x3E7ED8u;
    // 0x3e7ed8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E7ED8u;
    {
        const bool branch_taken_0x3e7ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e7ed8) {
            ctx->pc = 0x3E7EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7ED8u;
            // 0x3e7edc: 0x8e02009c  lw          $v0, 0x9C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7EF4u;
            goto label_3e7ef4;
        }
    }
    ctx->pc = 0x3E7EE0u;
    // 0x3e7ee0: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x3e7ee0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x3e7ee4: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x3e7ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3e7ee8: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x3e7ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x3e7eec: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x3e7eecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_3e7ef0:
    // 0x3e7ef0: 0x8e02009c  lw          $v0, 0x9C($s0)
    ctx->pc = 0x3e7ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_3e7ef4:
    // 0x3e7ef4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x3e7ef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e7ef8: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x3E7EF8u;
    {
        const bool branch_taken_0x3e7ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e7ef8) {
            ctx->pc = 0x3E7EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7EF8u;
            // 0x3e7efc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e7e98;
        }
    }
    ctx->pc = 0x3E7F00u;
    // 0x3e7f00: 0xc0f9f50  jal         func_3E7D40
    ctx->pc = 0x3E7F00u;
    SET_GPR_U32(ctx, 31, 0x3E7F08u);
    ctx->pc = 0x3E7F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7F00u;
    // 0x3e7f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7D40u, 0x3E7F00u, 0x3E7F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7F08u;
label_3e7f08:
    // 0x3e7f08: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3e7f08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e7f0c:
    // 0x3e7f0c: 0x16a00018  bnez        $s5, . + 4 + (0x18 << 2)
    ctx->pc = 0x3E7F0Cu;
    {
        const bool branch_taken_0x3e7f0c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E7F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7F0Cu;
        // 0x3e7f10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7f0c) {
            ctx->pc = 0x3E7F70u;
            goto label_3e7f70;
        }
    }
    ctx->pc = 0x3E7F14u;
    // 0x3e7f14: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x3e7f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3e7f18: 0x1682000a  bne         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E7F18u;
    {
        const bool branch_taken_0x3e7f18 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E7F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7F18u;
        // 0x3e7f1c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7f18) {
            ctx->pc = 0x3E7F44u;
            goto label_3e7f44;
        }
    }
    ctx->pc = 0x3E7F20u;
    // 0x3e7f20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e7f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7f24: 0xc0f9b72  jal         func_3E6DC8
    ctx->pc = 0x3E7F24u;
    SET_GPR_U32(ctx, 31, 0x3E7F2Cu);
    ctx->pc = 0x3E7F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7F24u;
    // 0x3e7f28: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6DC8u, 0x3E7F24u, 0x3E7F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7F2Cu;
label_3e7f2c:
    // 0x3e7f2c: 0x8e0300a0  lw          $v1, 0xA0($s0)
    ctx->pc = 0x3e7f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x3e7f30: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3e7f30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3e7f34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E7F34u;
    {
        const bool branch_taken_0x3e7f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E7F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7F34u;
        // 0x3e7f38: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7f34) {
            ctx->pc = 0x3E7F44u;
            goto label_3e7f44;
        }
    }
    ctx->pc = 0x3E7F3Cu;
    // 0x3e7f3c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3E7F3Cu;
    {
        const bool branch_taken_0x3e7f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7F3Cu;
        // 0x3e7f40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7f3c) {
            ctx->pc = 0x3E7F70u;
            goto label_3e7f70;
        }
    }
    ctx->pc = 0x3E7F44u;
label_3e7f44:
    // 0x3e7f44: 0x5682000a  bnel        $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E7F44u;
    {
        const bool branch_taken_0x3e7f44 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e7f44) {
            ctx->pc = 0x3E7F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7F44u;
            // 0x3e7f48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7F70u;
            goto label_3e7f70;
        }
    }
    ctx->pc = 0x3E7F4Cu;
    // 0x3e7f4c: 0x3c05000c  lui         $a1, 0xC
    ctx->pc = 0x3e7f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12 << 16));
    // 0x3e7f50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e7f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7f54: 0xc0f9b72  jal         func_3E6DC8
    ctx->pc = 0x3E7F54u;
    SET_GPR_U32(ctx, 31, 0x3E7F5Cu);
    ctx->pc = 0x3E7F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7F54u;
    // 0x3e7f58: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6DC8u, 0x3E7F54u, 0x3E7F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7F5Cu;
label_3e7f5c:
    // 0x3e7f5c: 0x8e030098  lw          $v1, 0x98($s0)
    ctx->pc = 0x3e7f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x3e7f60: 0x43202a  slt         $a0, $v0, $v1
    ctx->pc = 0x3e7f60u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3e7f64: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E7F64u;
    {
        const bool branch_taken_0x3e7f64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7F64u;
        // 0x3e7f68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7f64) {
            ctx->pc = 0x3E7F70u;
            goto label_3e7f70;
        }
    }
    ctx->pc = 0x3E7F6Cu;
    // 0x3e7f6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e7f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e7f70:
    // 0x3e7f70: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3e7f70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e7f74: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3e7f74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e7f78: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3e7f78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e7f7c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3e7f7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e7f80: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3e7f80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e7f84: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3e7f84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e7f88: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3e7f88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e7f8c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3e7f8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e7f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e7f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e7f94: 0x3e00008  jr          $ra
    ctx->pc = 0x3E7F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7F94u;
        // 0x3e7f98: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E7F9Cu;
    // 0x3e7f9c: 0x0  nop
    ctx->pc = 0x3e7f9cu;
    // NOP
}
