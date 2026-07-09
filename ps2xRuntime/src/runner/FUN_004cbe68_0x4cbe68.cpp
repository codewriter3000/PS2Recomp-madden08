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

// Function: FUN_004cbe68
// Address: 0x4cbe68 - 0x4cbff0
void FUN_004cbe68_0x4cbe68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cbe68_0x4cbe68");
#endif

    switch (ctx->pc) {
        case 0x4cbebcu: goto label_4cbebc;
        case 0x4cbee0u: goto label_4cbee0;
        case 0x4cbef4u: goto label_4cbef4;
        case 0x4cbf14u: goto label_4cbf14;
        case 0x4cbf24u: goto label_4cbf24;
        case 0x4cbf30u: goto label_4cbf30;
        case 0x4cbf48u: goto label_4cbf48;
        case 0x4cbf5cu: goto label_4cbf5c;
        case 0x4cbf74u: goto label_4cbf74;
        case 0x4cbf84u: goto label_4cbf84;
        case 0x4cbfc8u: goto label_4cbfc8;
        default: break;
    }

    ctx->pc = 0x4cbe68u;

    // 0x4cbe68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4cbe68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4cbe6c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4cbe6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4cbe70: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4cbe70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4cbe74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cbe74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbe78: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4cbe78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4cbe7c: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4cbe7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4cbe80: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4cbe80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4cbe84: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4cbe84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cbe88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4cbe88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4cbe8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4cbe8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4cbe90: 0x92420030  lbu         $v0, 0x30($s2)
    ctx->pc = 0x4cbe90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x4cbe94: 0x14540019  bne         $v0, $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x4CBE94u;
    {
        const bool branch_taken_0x4cbe94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4CBE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBE94u;
        // 0x4cbe98: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbe94) {
            ctx->pc = 0x4CBEFCu;
            goto label_4cbefc;
        }
    }
    ctx->pc = 0x4CBE9Cu;
    // 0x4cbe9c: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x4cbe9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x4cbea0: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x4CBEA0u;
    {
        const bool branch_taken_0x4cbea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBEA0u;
        // 0x4cbea4: 0x2402ff7f  addiu       $v0, $zero, -0x81 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbea0) {
            ctx->pc = 0x4CBFD0u;
            goto label_4cbfd0;
        }
    }
    ctx->pc = 0x4CBEA8u;
    // 0x4cbea8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4cbea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cbeac: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x4cbeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x4cbeb0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4cbeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4cbeb4: 0xc14e492  jal         func_539248
    ctx->pc = 0x4CBEB4u;
    SET_GPR_U32(ctx, 31, 0x4CBEBCu);
    ctx->pc = 0x4CBEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBEB4u;
    // 0x4cbeb8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4CBEB4u, 0x4CBEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBEBCu;
label_4cbebc:
    // 0x4cbebc: 0x92420031  lbu         $v0, 0x31($s2)
    ctx->pc = 0x4cbebcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 49)));
    // 0x4cbec0: 0x14540043  bne         $v0, $s4, . + 4 + (0x43 << 2)
    ctx->pc = 0x4CBEC0u;
    {
        const bool branch_taken_0x4cbec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4CBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBEC0u;
        // 0x4cbec4: 0xa2400030  sb          $zero, 0x30($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbec0) {
            ctx->pc = 0x4CBFD0u;
            goto label_4cbfd0;
        }
    }
    ctx->pc = 0x4CBEC8u;
    // 0x4cbec8: 0x9642002e  lhu         $v0, 0x2E($s2)
    ctx->pc = 0x4cbec8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 46)));
    // 0x4cbecc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CBECCu;
    {
        const bool branch_taken_0x4cbecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CBED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBECCu;
        // 0x4cbed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbecc) {
            ctx->pc = 0x4CBEE8u;
            goto label_4cbee8;
        }
    }
    ctx->pc = 0x4CBED4u;
    // 0x4cbed4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x4cbed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4cbed8: 0xc14e492  jal         func_539248
    ctx->pc = 0x4CBED8u;
    SET_GPR_U32(ctx, 31, 0x4CBEE0u);
    ctx->pc = 0x4CBEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBED8u;
    // 0x4cbedc: 0x2485006c  addiu       $a1, $a0, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4CBED8u, 0x4CBEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBEE0u;
label_4cbee0:
    // 0x4cbee0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4CBEE0u;
    {
        const bool branch_taken_0x4cbee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBEE0u;
        // 0x4cbee4: 0xa2400031  sb          $zero, 0x31($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 49), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbee0) {
            ctx->pc = 0x4CBFD0u;
            goto label_4cbfd0;
        }
    }
    ctx->pc = 0x4CBEE8u;
label_4cbee8:
    // 0x4cbee8: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x4cbee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4cbeec: 0xc14e492  jal         func_539248
    ctx->pc = 0x4CBEECu;
    SET_GPR_U32(ctx, 31, 0x4CBEF4u);
    ctx->pc = 0x4CBEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBEECu;
    // 0x4cbef0: 0x248500c8  addiu       $a1, $a0, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4CBEECu, 0x4CBEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBEF4u;
label_4cbef4:
    // 0x4cbef4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4CBEF4u;
    {
        const bool branch_taken_0x4cbef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBEF4u;
        // 0x4cbef8: 0xa2400031  sb          $zero, 0x31($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 49), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbef4) {
            ctx->pc = 0x4CBFD0u;
            goto label_4cbfd0;
        }
    }
    ctx->pc = 0x4CBEFCu;
label_4cbefc:
    // 0x4cbefc: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x4cbefcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x4cbf00: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4CBF00u;
    {
        const bool branch_taken_0x4cbf00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBF00u;
        // 0x4cbf04: 0x2402ffbf  addiu       $v0, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbf00) {
            ctx->pc = 0x4CBFD0u;
            goto label_4cbfd0;
        }
    }
    ctx->pc = 0x4CBF08u;
    // 0x4cbf08: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4cbf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cbf0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4CBF0Cu;
    SET_GPR_U32(ctx, 31, 0x4CBF14u);
    ctx->pc = 0x4CBF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBF0Cu;
    // 0x4cbf10: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4CBF0Cu, 0x4CBF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBF14u;
label_4cbf14:
    // 0x4cbf14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cbf14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbf18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4cbf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbf1c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CBF1Cu;
    SET_GPR_U32(ctx, 31, 0x4CBF24u);
    ctx->pc = 0x4CBF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBF1Cu;
    // 0x4cbf20: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CBF1Cu, 0x4CBF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBF24u;
label_4cbf24:
    // 0x4cbf24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cbf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbf28: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4CBF28u;
    SET_GPR_U32(ctx, 31, 0x4CBF30u);
    ctx->pc = 0x4CBF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBF28u;
    // 0x4cbf2c: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4CBF28u, 0x4CBF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBF30u;
label_4cbf30:
    // 0x4cbf30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cbf30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbf34: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4cbf34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4cbf38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4cbf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4cbf3c: 0x24a50c28  addiu       $a1, $a1, 0xC28
    ctx->pc = 0x4cbf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3112));
    // 0x4cbf40: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x4CBF40u;
    SET_GPR_U32(ctx, 31, 0x4CBF48u);
    ctx->pc = 0x4CBF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBF40u;
    // 0x4cbf44: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x4CBF40u, 0x4CBF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBF48u;
label_4cbf48:
    // 0x4cbf48: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4CBF48u;
    {
        const bool branch_taken_0x4cbf48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBF48u;
        // 0x4cbf4c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbf48) {
            ctx->pc = 0x4CBFD0u;
            goto label_4cbfd0;
        }
    }
    ctx->pc = 0x4CBF50u;
    // 0x4cbf50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4cbf50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbf54: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4CBF54u;
    SET_GPR_U32(ctx, 31, 0x4CBF5Cu);
    ctx->pc = 0x4CBF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBF54u;
    // 0x4cbf58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4CBF54u, 0x4CBF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBF5Cu;
label_4cbf5c:
    // 0x4cbf5c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x4cbf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cbf60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cbf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbf64: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4cbf64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbf68: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x4cbf68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4cbf6c: 0xc14e4be  jal         func_5392F8
    ctx->pc = 0x4CBF6Cu;
    SET_GPR_U32(ctx, 31, 0x4CBF74u);
    ctx->pc = 0x4CBF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBF6Cu;
    // 0x4cbf70: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5392F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5392F8u, 0x4CBF6Cu, 0x4CBF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBF74u;
label_4cbf74:
    // 0x4cbf74: 0xa2540030  sb          $s4, 0x30($s2)
    ctx->pc = 0x4cbf74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 20));
    // 0x4cbf78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4cbf78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbf7c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CBF7Cu;
    SET_GPR_U32(ctx, 31, 0x4CBF84u);
    ctx->pc = 0x4CBF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBF7Cu;
    // 0x4cbf80: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CBF7Cu, 0x4CBF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBF84u;
label_4cbf84:
    // 0x4cbf84: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x4cbf84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x4cbf88: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4CBF88u;
    {
        const bool branch_taken_0x4cbf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cbf88) {
            ctx->pc = 0x4CBF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CBF88u;
            // 0x4cbf8c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CBFD4u;
            goto label_4cbfd4;
        }
    }
    ctx->pc = 0x4CBF90u;
    // 0x4cbf90: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4cbf90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cbf94: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4cbf94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cbf98: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4cbf98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cbf9c: 0x0  nop
    ctx->pc = 0x4cbf9cu;
    // NOP
    // 0x4cbfa0: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4CBFA0u;
    {
        const bool branch_taken_0x4cbfa0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cbfa0) {
            ctx->pc = 0x4CBFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CBFA0u;
            // 0x4cbfa4: 0xa654002e  sh          $s4, 0x2E($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 46), (uint16_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CBFACu;
            goto label_4cbfac;
        }
    }
    ctx->pc = 0x4CBFA8u;
    // 0x4cbfa8: 0xa640002e  sh          $zero, 0x2E($s2)
    ctx->pc = 0x4cbfa8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 46), (uint16_t)GPR_U32(ctx, 0));
label_4cbfac:
    // 0x4cbfac: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x4cbfacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cbfb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cbfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbfb4: 0x9647002e  lhu         $a3, 0x2E($s2)
    ctx->pc = 0x4cbfb4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 46)));
    // 0x4cbfb8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4cbfb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbfbc: 0x24080019  addiu       $t0, $zero, 0x19
    ctx->pc = 0x4cbfbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x4cbfc0: 0xc14e4aa  jal         func_5392A8
    ctx->pc = 0x4CBFC0u;
    SET_GPR_U32(ctx, 31, 0x4CBFC8u);
    ctx->pc = 0x4CBFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBFC0u;
    // 0x4cbfc4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5392A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5392A8u, 0x4CBFC0u, 0x4CBFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBFC8u;
label_4cbfc8:
    // 0x4cbfc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cbfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cbfcc: 0xa2430031  sb          $v1, 0x31($s2)
    ctx->pc = 0x4cbfccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 49), (uint8_t)GPR_U32(ctx, 3));
label_4cbfd0:
    // 0x4cbfd0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4cbfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4cbfd4:
    // 0x4cbfd4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4cbfd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cbfd8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4cbfd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cbfdc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4cbfdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cbfe0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4cbfe0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cbfe4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4cbfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cbfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x4CBFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBFE8u;
        // 0x4cbfec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CBFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CBFF0u;
}
