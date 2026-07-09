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

// Function: FUN_001d8e10
// Address: 0x1d8e10 - 0x1d8f60
void FUN_001d8e10_0x1d8e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d8e10_0x1d8e10");
#endif

    switch (ctx->pc) {
        case 0x1d8e58u: goto label_1d8e58;
        case 0x1d8e84u: goto label_1d8e84;
        case 0x1d8ed8u: goto label_1d8ed8;
        case 0x1d8f04u: goto label_1d8f04;
        default: break;
    }

    ctx->pc = 0x1d8e10u;

    // 0x1d8e10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d8e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d8e14: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1d8e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1d8e18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d8e18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e1c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1d8e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1d8e20: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1d8e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1d8e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e28: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1d8e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1d8e2c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1d8e2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8e30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d8e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d8e34: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x1d8e34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1d8e38: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1d8e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1d8e3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d8e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e40: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1d8e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1d8e44: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1d8e44u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1d8e48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d8e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d8e4c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1d8e4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D8E50u;
    {
        const bool branch_taken_0x1d8e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E50u;
        // 0x1d8e54: 0x24150017  addiu       $s5, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8e50) {
            ctx->pc = 0x1D8E5Cu;
            goto label_1d8e5c;
        }
    }
    ctx->pc = 0x1D8E58u;
label_1d8e58:
    // 0x1d8e58: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1d8e58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1d8e5c:
    // 0x1d8e5c: 0x92220044  lbu         $v0, 0x44($s1)
    ctx->pc = 0x1d8e5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x1d8e60: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1d8e60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d8e64: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D8E64u;
    {
        const bool branch_taken_0x1d8e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E64u;
        // 0x1d8e68: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8e64) {
            ctx->pc = 0x1D8EB4u;
            goto label_1d8eb4;
        }
    }
    ctx->pc = 0x1D8E6Cu;
    // 0x1d8e6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e70: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1d8e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1d8e74: 0x26853af0  addiu       $a1, $s4, 0x3AF0
    ctx->pc = 0x1d8e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 15088));
    // 0x1d8e78: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1d8e78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8E7Cu;
    SET_GPR_U32(ctx, 31, 0x1D8E84u);
    ctx->pc = 0x1D8E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8E7Cu;
    // 0x1d8e80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8E7Cu, 0x1D8E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E84u;
label_1d8e84:
    // 0x1d8e84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d8e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e88: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D8E88u;
    {
        const bool branch_taken_0x1d8e88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E88u;
        // 0x1d8e8c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8e88) {
            ctx->pc = 0x1D8EA4u;
            goto label_1d8ea4;
        }
    }
    ctx->pc = 0x1D8E90u;
    // 0x1d8e90: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1d8e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1d8e94: 0x1062fff0  beq         $v1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D8E94u;
    {
        const bool branch_taken_0x1d8e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D8E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E94u;
        // 0x1d8e98: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8e94) {
            ctx->pc = 0x1D8E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8e58;
        }
    }
    ctx->pc = 0x1D8E9Cu;
    // 0x1d8e9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8E9Cu;
    {
        const bool branch_taken_0x1d8e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E9Cu;
        // 0x1d8ea0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8e9c) {
            ctx->pc = 0x1D8EB4u;
            goto label_1d8eb4;
        }
    }
    ctx->pc = 0x1D8EA4u;
label_1d8ea4:
    // 0x1d8ea4: 0x14950003  bne         $a0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8EA4u;
    {
        const bool branch_taken_0x1d8ea4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 21));
        if (branch_taken_0x1d8ea4) {
            ctx->pc = 0x1D8EB4u;
            goto label_1d8eb4;
        }
    }
    ctx->pc = 0x1D8EACu;
    // 0x1d8eac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d8eacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d8eb4:
    // 0x1d8eb4: 0x5480001f  bnel        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D8EB4u;
    {
        const bool branch_taken_0x1d8eb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8eb4) {
            ctx->pc = 0x1D8EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8EB4u;
            // 0x1d8eb8: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8F34u;
            goto label_1d8f34;
        }
    }
    ctx->pc = 0x1D8EBCu;
    // 0x1d8ebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8ec0: 0x16420017  bne         $s2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D8EC0u;
    {
        const bool branch_taken_0x1d8ec0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D8EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8EC0u;
        // 0x1d8ec4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ec0) {
            ctx->pc = 0x1D8F20u;
            goto label_1d8f20;
        }
    }
    ctx->pc = 0x1D8EC8u;
    // 0x1d8ec8: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1d8ec8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1d8ecc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8ECCu;
    {
        const bool branch_taken_0x1d8ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8ECCu;
        // 0x1d8ed0: 0x26330014  addiu       $s3, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ecc) {
            ctx->pc = 0x1D8EDCu;
            goto label_1d8edc;
        }
    }
    ctx->pc = 0x1D8ED4u;
    // 0x1d8ed4: 0x0  nop
    ctx->pc = 0x1d8ed4u;
    // NOP
label_1d8ed8:
    // 0x1d8ed8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1d8ed8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1d8edc:
    // 0x1d8edc: 0x92220045  lbu         $v0, 0x45($s1)
    ctx->pc = 0x1d8edcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 69)));
    // 0x1d8ee0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1d8ee0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d8ee4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D8EE4u;
    {
        const bool branch_taken_0x1d8ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8EE4u;
        // 0x1d8ee8: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ee4) {
            ctx->pc = 0x1D8F20u;
            goto label_1d8f20;
        }
    }
    ctx->pc = 0x1D8EECu;
    // 0x1d8eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8ef0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1d8ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1d8ef4: 0x26857540  addiu       $a1, $s4, 0x7540
    ctx->pc = 0x1d8ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 30016));
    // 0x1d8ef8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1d8ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8efc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D8EFCu;
    SET_GPR_U32(ctx, 31, 0x1D8F04u);
    ctx->pc = 0x1D8F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8EFCu;
    // 0x1d8f00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D8EFCu, 0x1D8F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8F04u;
label_1d8f04:
    // 0x1d8f04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d8f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f08: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D8F08u;
    {
        const bool branch_taken_0x1d8f08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F08u;
        // 0x1d8f0c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f08) {
            ctx->pc = 0x1D8F30u;
            goto label_1d8f30;
        }
    }
    ctx->pc = 0x1D8F10u;
    // 0x1d8f10: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1d8f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1d8f14: 0x1062fff0  beq         $v1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D8F14u;
    {
        const bool branch_taken_0x1d8f14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D8F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F14u;
        // 0x1d8f18: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f14) {
            ctx->pc = 0x1D8ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8ed8;
        }
    }
    ctx->pc = 0x1D8F1Cu;
    // 0x1d8f1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d8f1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d8f20:
    // 0x1d8f20: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8F20u;
    {
        const bool branch_taken_0x1d8f20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8f20) {
            ctx->pc = 0x1D8F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8F20u;
            // 0x1d8f24: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8F34u;
            goto label_1d8f34;
        }
    }
    ctx->pc = 0x1D8F28u;
    // 0x1d8f28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D8F28u;
    {
        const bool branch_taken_0x1d8f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F28u;
        // 0x1d8f2c: 0xa2d20000  sb          $s2, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8f28) {
            ctx->pc = 0x1D8F34u;
            goto label_1d8f34;
        }
    }
    ctx->pc = 0x1D8F30u;
label_1d8f30:
    // 0x1d8f30: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x1d8f30u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
label_1d8f34:
    // 0x1d8f34: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1d8f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d8f38: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d8f38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8f3c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1d8f3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d8f40: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1d8f40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d8f44: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1d8f44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d8f48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d8f48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d8f4c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1d8f4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d8f50: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1d8f50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8f54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d8f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8f58: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8F58u;
        // 0x1d8f5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8F60u;
}
