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

// Function: FUN_0023ca00
// Address: 0x23ca00 - 0x23cb20
void FUN_0023ca00_0x23ca00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023ca00_0x23ca00");
#endif

    switch (ctx->pc) {
        case 0x23ca54u: goto label_23ca54;
        case 0x23ca60u: goto label_23ca60;
        case 0x23ca78u: goto label_23ca78;
        case 0x23ca94u: goto label_23ca94;
        case 0x23caecu: goto label_23caec;
        case 0x23cb04u: goto label_23cb04;
        default: break;
    }

    ctx->pc = 0x23ca00u;

    // 0x23ca00: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x23ca00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x23ca04: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23ca04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23ca08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23ca08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23ca0c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23ca0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23ca10: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x23ca10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x23ca14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23ca14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x23ca18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x23ca1c: 0x24a5ae78  addiu       $a1, $a1, -0x5188
    ctx->pc = 0x23ca1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946424));
    // 0x23ca20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x23ca20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x23ca24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23ca24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23ca28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23ca2c: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x23ca2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x23ca30: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x23ca30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x23ca34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23ca34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23ca38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x23ca3c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x23ca3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ca40: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x23ca40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x23ca44: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x23ca44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ca48: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x23ca48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x23ca4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23CA4Cu;
    SET_GPR_U32(ctx, 31, 0x23CA54u);
    ctx->pc = 0x23CA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CA4Cu;
    // 0x23ca50: 0x3c120015  lui         $s2, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)21 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23CA4Cu, 0x23CA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA54u;
label_23ca54:
    // 0x23ca54: 0x3c110015  lui         $s1, 0x15
    ctx->pc = 0x23ca54u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21 << 16));
    // 0x23ca58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23ca58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca5c: 0x0  nop
    ctx->pc = 0x23ca5cu;
    // NOP
label_23ca60:
    // 0x23ca60: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23CA60u;
    {
        const bool branch_taken_0x23ca60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA60u;
        // 0x23ca64: 0x2645aee0  addiu       $a1, $s2, -0x5120 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294946528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ca60) {
            ctx->pc = 0x23CAA8u;
            goto label_23caa8;
        }
    }
    ctx->pc = 0x23CA68u;
    // 0x23ca68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23ca68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23ca6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23CA70u;
    SET_GPR_U32(ctx, 31, 0x23CA78u);
    ctx->pc = 0x23CA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CA70u;
    // 0x23ca74: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23CA70u, 0x23CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA78u;
label_23ca78:
    // 0x23ca78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23ca78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca7c: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x23CA7Cu;
    {
        const bool branch_taken_0x23ca7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA7Cu;
        // 0x23ca80: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ca7c) {
            ctx->pc = 0x23CAA8u;
            goto label_23caa8;
        }
    }
    ctx->pc = 0x23CA84u;
    // 0x23ca84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23ca84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca88: 0x2625af00  addiu       $a1, $s1, -0x5100
    ctx->pc = 0x23ca88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946560));
    // 0x23ca8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23CA8Cu;
    SET_GPR_U32(ctx, 31, 0x23CA94u);
    ctx->pc = 0x23CA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CA8Cu;
    // 0x23ca90: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23CA8Cu, 0x23CA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA94u;
label_23ca94:
    // 0x23ca94: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x23ca94u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ca98: 0x2c630014  sltiu       $v1, $v1, 0x14
    ctx->pc = 0x23ca98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x23ca9c: 0x1060fff0  beqz        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x23CA9Cu;
    {
        const bool branch_taken_0x23ca9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA9Cu;
        // 0x23caa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ca9c) {
            ctx->pc = 0x23CA60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23ca60;
        }
    }
    ctx->pc = 0x23CAA4u;
    // 0x23caa4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23caa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23caa8:
    // 0x23caa8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23CAA8u;
    {
        const bool branch_taken_0x23caa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAA8u;
        // 0x23caac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23caa8) {
            ctx->pc = 0x23CACCu;
            goto label_23cacc;
        }
    }
    ctx->pc = 0x23CAB0u;
    // 0x23cab0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x23cab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x23cab4: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23CAB4u;
    {
        const bool branch_taken_0x23cab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAB4u;
        // 0x23cab8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cab4) {
            ctx->pc = 0x23CACCu;
            goto label_23cacc;
        }
    }
    ctx->pc = 0x23CABCu;
    // 0x23cabc: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CABCu;
    {
        const bool branch_taken_0x23cabc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23CAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CABCu;
        // 0x23cac0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cabc) {
            ctx->pc = 0x23CACCu;
            goto label_23cacc;
        }
    }
    ctx->pc = 0x23CAC4u;
    // 0x23cac4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CAC4u;
    {
        const bool branch_taken_0x23cac4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x23CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAC4u;
        // 0x23cac8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cac4) {
            ctx->pc = 0x23CAD4u;
            goto label_23cad4;
        }
    }
    ctx->pc = 0x23CACCu;
label_23cacc:
    // 0x23cacc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23caccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cad0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23cad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23cad4:
    // 0x23cad4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23CAD4u;
    {
        const bool branch_taken_0x23cad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAD4u;
        // 0x23cad8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cad4) {
            ctx->pc = 0x23CAF4u;
            goto label_23caf4;
        }
    }
    ctx->pc = 0x23CADCu;
    // 0x23cadc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23CADCu;
    {
        const bool branch_taken_0x23cadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CADCu;
        // 0x23cae0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cadc) {
            ctx->pc = 0x23CB08u;
            goto label_23cb08;
        }
    }
    ctx->pc = 0x23CAE4u;
    // 0x23cae4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x23CAE4u;
    SET_GPR_U32(ctx, 31, 0x23CAECu);
    ctx->pc = 0x23CAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CAE4u;
    // 0x23cae8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x23CAE4u, 0x23CAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CAECu;
label_23caec:
    // 0x23caec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23CAECu;
    {
        const bool branch_taken_0x23caec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAECu;
        // 0x23caf0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23caec) {
            ctx->pc = 0x23CB08u;
            goto label_23cb08;
        }
    }
    ctx->pc = 0x23CAF4u;
label_23caf4:
    // 0x23caf4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23CAF4u;
    {
        const bool branch_taken_0x23caf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAF4u;
        // 0x23caf8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23caf4) {
            ctx->pc = 0x23CB08u;
            goto label_23cb08;
        }
    }
    ctx->pc = 0x23CAFCu;
    // 0x23cafc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x23CAFCu;
    SET_GPR_U32(ctx, 31, 0x23CB04u);
    ctx->pc = 0x23CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CAFCu;
    // 0x23cb00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x23CAFCu, 0x23CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB04u;
label_23cb04:
    // 0x23cb04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23cb04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23cb08:
    // 0x23cb08: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x23cb08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23cb0c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x23cb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23cb10: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x23cb10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23cb14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23cb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23cb18: 0x3e00008  jr          $ra
    ctx->pc = 0x23CB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB18u;
        // 0x23cb1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CB20u;
}
