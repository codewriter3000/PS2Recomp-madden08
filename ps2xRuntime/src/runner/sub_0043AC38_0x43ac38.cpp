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

// Function: sub_0043AC38
// Address: 0x43ac38 - 0x43ae18
void sub_0043AC38_0x43ac38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043AC38_0x43ac38");
#endif

    switch (ctx->pc) {
        case 0x43ac90u: goto label_43ac90;
        case 0x43acb8u: goto label_43acb8;
        case 0x43acc0u: goto label_43acc0;
        case 0x43acf0u: goto label_43acf0;
        case 0x43ad00u: goto label_43ad00;
        case 0x43ad70u: goto label_43ad70;
        case 0x43ad8cu: goto label_43ad8c;
        case 0x43ad98u: goto label_43ad98;
        case 0x43adb8u: goto label_43adb8;
        case 0x43adc0u: goto label_43adc0;
        case 0x43add0u: goto label_43add0;
        case 0x43addcu: goto label_43addc;
        case 0x43ade4u: goto label_43ade4;
        case 0x43adecu: goto label_43adec;
        default: break;
    }

    ctx->pc = 0x43ac38u;

    // 0x43ac38: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x43ac38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x43ac3c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x43ac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x43ac40: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x43ac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x43ac44: 0x2404061c  addiu       $a0, $zero, 0x61C
    ctx->pc = 0x43ac44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1564));
    // 0x43ac48: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x43ac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x43ac4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43ac4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ac50: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x43ac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x43ac54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43ac54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ac58: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x43ac58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x43ac5c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x43ac5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x43ac60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x43ac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x43ac64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x43ac64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ac68: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x43ac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x43ac6c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x43ac6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ac70: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x43ac70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x43ac74: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x43ac74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ac78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x43ac78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x43ac7c: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x43ac7cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x43ac80: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x43ac80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x43ac84: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x43ac84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x43ac88: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x43AC88u;
    SET_GPR_U32(ctx, 31, 0x43AC90u);
    ctx->pc = 0x43AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AC88u;
    // 0x43ac8c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x43AC88u, 0x43AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AC90u;
label_43ac90:
    // 0x43ac90: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x43ac90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x43ac94: 0x26044408  addiu       $a0, $s0, 0x4408
    ctx->pc = 0x43ac94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
    // 0x43ac98: 0xaf820d74  sw          $v0, 0xD74($gp)
    ctx->pc = 0x43ac98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3444), GPR_U32(ctx, 2));
    // 0x43ac9c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x43ac9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x43aca0: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x43aca0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x43aca4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x43aca4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x43aca8: 0xae004408  sw          $zero, 0x4408($s0)
    ctx->pc = 0x43aca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17416), GPR_U32(ctx, 0));
    // 0x43acac: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x43acacu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x43acb0: 0xc10ec7e  jal         func_43B1F8
    ctx->pc = 0x43ACB0u;
    SET_GPR_U32(ctx, 31, 0x43ACB8u);
    ctx->pc = 0x43ACB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ACB0u;
    // 0x43acb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B1F8u, 0x43ACB0u, 0x43ACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ACB8u;
label_43acb8:
    // 0x43acb8: 0xc104384  jal         func_410E10
    ctx->pc = 0x43ACB8u;
    SET_GPR_U32(ctx, 31, 0x43ACC0u);
    ctx->pc = 0x43ACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ACB8u;
    // 0x43acbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E10u, 0x43ACB8u, 0x43ACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ACC0u;
label_43acc0:
    // 0x43acc0: 0x8f820d74  lw          $v0, 0xD74($gp)
    ctx->pc = 0x43acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43acc4: 0x27b50014  addiu       $s5, $sp, 0x14
    ctx->pc = 0x43acc4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x43acc8: 0xa0400618  sb          $zero, 0x618($v0)
    ctx->pc = 0x43acc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1560), (uint8_t)GPR_U32(ctx, 0));
    // 0x43accc: 0xa3800d73  sb          $zero, 0xD73($gp)
    ctx->pc = 0x43acccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 3443), (uint8_t)GPR_U32(ctx, 0));
    // 0x43acd0: 0x8f830d74  lw          $v1, 0xD74($gp)
    ctx->pc = 0x43acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43acd4: 0x8c620604  lw          $v0, 0x604($v1)
    ctx->pc = 0x43acd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1540)));
    // 0x43acd8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x43acd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x43acdc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x43ACDCu;
    {
        const bool branch_taken_0x43acdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43ACDCu;
        // 0x43ace0: 0x27b40018  addiu       $s4, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43acdc) {
            ctx->pc = 0x43AD54u;
            goto label_43ad54;
        }
    }
    ctx->pc = 0x43ACE4u;
    // 0x43ace4: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x43ace4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x43ace8: 0x26664408  addiu       $a2, $s3, 0x4408
    ctx->pc = 0x43ace8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 17416));
    // 0x43acec: 0x0  nop
    ctx->pc = 0x43acecu;
    // NOP
label_43acf0:
    // 0x43acf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43acf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43acf4: 0x2645c5a8  addiu       $a1, $s2, -0x3A58
    ctx->pc = 0x43acf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952360));
    // 0x43acf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43ACF8u;
    SET_GPR_U32(ctx, 31, 0x43AD00u);
    ctx->pc = 0x43ACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ACF8u;
    // 0x43acfc: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43ACF8u, 0x43AD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AD00u;
label_43ad00:
    // 0x43ad00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x43ad00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ad04: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x43AD04u;
    {
        const bool branch_taken_0x43ad04 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x43AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AD04u;
        // 0x43ad08: 0x2e220180  sltiu       $v0, $s1, 0x180 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)384) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ad04) {
            ctx->pc = 0x43AD30u;
            goto label_43ad30;
        }
    }
    ctx->pc = 0x43AD0Cu;
    // 0x43ad0c: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x43ad0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ad10: 0x8f820d74  lw          $v0, 0xD74($gp)
    ctx->pc = 0x43ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43ad14: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x43ad14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43ad18: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x43ad18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43ad1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x43ad1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x43ad20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x43ad20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x43ad24: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x43ad24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x43ad28: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x43ad28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x43ad2c: 0x2e220180  sltiu       $v0, $s1, 0x180
    ctx->pc = 0x43ad2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)384) ? 1 : 0);
label_43ad30:
    // 0x43ad30: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x43AD30u;
    {
        const bool branch_taken_0x43ad30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AD30u;
        // 0x43ad34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ad30) {
            ctx->pc = 0x43AD54u;
            goto label_43ad54;
        }
    }
    ctx->pc = 0x43AD38u;
    // 0x43ad38: 0x8f830d74  lw          $v1, 0xD74($gp)
    ctx->pc = 0x43ad38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43ad3c: 0x8c620604  lw          $v0, 0x604($v1)
    ctx->pc = 0x43ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1540)));
    // 0x43ad40: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x43ad40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x43ad44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x43AD44u;
    {
        const bool branch_taken_0x43ad44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AD44u;
        // 0x43ad48: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ad44) {
            ctx->pc = 0x43AD58u;
            goto label_43ad58;
        }
    }
    ctx->pc = 0x43AD4Cu;
    // 0x43ad4c: 0x10c0ffe8  beqz        $a2, . + 4 + (-0x18 << 2)
    ctx->pc = 0x43AD4Cu;
    {
        const bool branch_taken_0x43ad4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AD4Cu;
        // 0x43ad50: 0x26664408  addiu       $a2, $s3, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 17416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ad4c) {
            ctx->pc = 0x43ACF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43acf0;
        }
    }
    ctx->pc = 0x43AD54u;
label_43ad54:
    // 0x43ad54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_43ad58:
    // 0x43ad58: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x43ad58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ad5c: 0x24424418  addiu       $v0, $v0, 0x4418
    ctx->pc = 0x43ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17432));
    // 0x43ad60: 0x2413000f  addiu       $s3, $zero, 0xF
    ctx->pc = 0x43ad60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x43ad64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43ad64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ad68: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x43ad68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x43ad6c: 0x0  nop
    ctx->pc = 0x43ad6cu;
    // NOP
label_43ad70:
    // 0x43ad70: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x43ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x43ad74: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x43ad74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x43ad78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x43ad78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ad7c: 0x26c5c5c8  addiu       $a1, $s6, -0x3A38
    ctx->pc = 0x43ad7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294952392));
    // 0x43ad80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x43ad80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ad84: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x43AD84u;
    SET_GPR_U32(ctx, 31, 0x43AD8Cu);
    ctx->pc = 0x43AD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AD84u;
    // 0x43ad88: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x43AD84u, 0x43AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AD8Cu;
label_43ad8c:
    // 0x43ad8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x43ad8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ad90: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x43AD90u;
    SET_GPR_U32(ctx, 31, 0x43AD98u);
    ctx->pc = 0x43AD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AD90u;
    // 0x43ad94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x43AD90u, 0x43AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AD98u;
label_43ad98:
    // 0x43ad98: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x43ad98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x43ad9c: 0xae130014  sw          $s3, 0x14($s0)
    ctx->pc = 0x43ad9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 19));
    // 0x43ada0: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x43ada0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x43ada4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x43ADA4u;
    {
        const bool branch_taken_0x43ada4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43ADA4u;
        // 0x43ada8: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ada4) {
            ctx->pc = 0x43AD70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43ad70;
        }
    }
    ctx->pc = 0x43ADACu;
    // 0x43adac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x43adacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43adb0: 0xc1b8b3a  jal         func_6E2CE8
    ctx->pc = 0x43ADB0u;
    SET_GPR_U32(ctx, 31, 0x43ADB8u);
    ctx->pc = 0x43ADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ADB0u;
    // 0x43adb4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2CE8u, 0x43ADB0u, 0x43ADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ADB8u;
label_43adb8:
    // 0x43adb8: 0xc10ebb6  jal         func_43AED8
    ctx->pc = 0x43ADB8u;
    SET_GPR_U32(ctx, 31, 0x43ADC0u);
    ctx->pc = 0x43ADBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ADB8u;
    // 0x43adbc: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43AED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AED8u, 0x43ADB8u, 0x43ADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ADC0u;
label_43adc0:
    // 0x43adc0: 0x8f830d74  lw          $v1, 0xD74($gp)
    ctx->pc = 0x43adc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43adc4: 0xac620608  sw          $v0, 0x608($v1)
    ctx->pc = 0x43adc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1544), GPR_U32(ctx, 2));
    // 0x43adc8: 0xc10ebb6  jal         func_43AED8
    ctx->pc = 0x43ADC8u;
    SET_GPR_U32(ctx, 31, 0x43ADD0u);
    ctx->pc = 0x43ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ADC8u;
    // 0x43adcc: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43AED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AED8u, 0x43ADC8u, 0x43ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ADD0u;
label_43add0:
    // 0x43add0: 0x8f830d74  lw          $v1, 0xD74($gp)
    ctx->pc = 0x43add0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43add4: 0xc1b62aa  jal         func_6D8AA8
    ctx->pc = 0x43ADD4u;
    SET_GPR_U32(ctx, 31, 0x43ADDCu);
    ctx->pc = 0x43ADD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ADD4u;
    // 0x43add8: 0xac62060c  sw          $v0, 0x60C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 1548), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8AA8u, 0x43ADD4u, 0x43ADDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ADDCu;
label_43addc:
    // 0x43addc: 0xc103f28  jal         func_40FCA0
    ctx->pc = 0x43ADDCu;
    SET_GPR_U32(ctx, 31, 0x43ADE4u);
    ctx->pc = 0x40FCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FCA0u, 0x43ADDCu, 0x43ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ADE4u;
label_43ade4:
    // 0x43ade4: 0xc1a289c  jal         func_68A270
    ctx->pc = 0x43ADE4u;
    SET_GPR_U32(ctx, 31, 0x43ADECu);
    ctx->pc = 0x68A270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A270u, 0x43ADE4u, 0x43ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ADECu;
label_43adec:
    // 0x43adec: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x43adecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x43adf0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x43adf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x43adf4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x43adf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x43adf8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x43adf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43adfc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x43adfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43ae00: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x43ae00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43ae04: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x43ae04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43ae08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x43ae08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43ae0c: 0x3e00008  jr          $ra
    ctx->pc = 0x43AE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AE0Cu;
        // 0x43ae10: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43AE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43AE14u;
    // 0x43ae14: 0x0  nop
    ctx->pc = 0x43ae14u;
    // NOP
}
