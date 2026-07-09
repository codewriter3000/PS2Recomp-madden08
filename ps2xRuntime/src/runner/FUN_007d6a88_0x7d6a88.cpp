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

// Function: FUN_007d6a88
// Address: 0x7d6a88 - 0x7d6c28
void FUN_007d6a88_0x7d6a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d6a88_0x7d6a88");
#endif

    switch (ctx->pc) {
        case 0x7d6ac4u: goto label_7d6ac4;
        case 0x7d6af0u: goto label_7d6af0;
        case 0x7d6b04u: goto label_7d6b04;
        case 0x7d6b18u: goto label_7d6b18;
        case 0x7d6b20u: goto label_7d6b20;
        case 0x7d6b34u: goto label_7d6b34;
        case 0x7d6b48u: goto label_7d6b48;
        case 0x7d6b74u: goto label_7d6b74;
        case 0x7d6b98u: goto label_7d6b98;
        case 0x7d6bc8u: goto label_7d6bc8;
        case 0x7d6bf0u: goto label_7d6bf0;
        case 0x7d6bf8u: goto label_7d6bf8;
        case 0x7d6c00u: goto label_7d6c00;
        default: break;
    }

    ctx->pc = 0x7d6a88u;

    // 0x7d6a88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d6a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7d6a8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7d6a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7d6a90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7d6a90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6a94: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7d6a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7d6a98: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d6a98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7d6a9c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7d6a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7d6aa0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7d6aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7d6aa4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7d6aa4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6aa8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7d6aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7d6aac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7d6aacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6ab0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7d6ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7d6ab4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7d6ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d6ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d6abc: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D6ABCu;
    SET_GPR_U32(ctx, 31, 0x7D6AC4u);
    ctx->pc = 0x7D6AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6ABCu;
    // 0x7d6ac0: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D6ABCu, 0x7D6AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6AC4u;
label_7d6ac4:
    // 0x7d6ac4: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d6ac4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d6ac8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6AC8u;
    {
        const bool branch_taken_0x7d6ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6AC8u;
        // 0x7d6acc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6ac8) {
            ctx->pc = 0x7D6ADCu;
            goto label_7d6adc;
        }
    }
    ctx->pc = 0x7D6AD0u;
    // 0x7d6ad0: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d6ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
    // 0x7d6ad4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x7D6AD4u;
    {
        const bool branch_taken_0x7d6ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6AD4u;
        // 0x7d6ad8: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6ad4) {
            ctx->pc = 0x7D6BD4u;
            goto label_7d6bd4;
        }
    }
    ctx->pc = 0x7D6ADCu;
label_7d6adc:
    // 0x7d6adc: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7D6ADCu;
    {
        const bool branch_taken_0x7d6adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D6AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6ADCu;
        // 0x7d6ae0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6adc) {
            ctx->pc = 0x7D6AE8u;
            goto label_7d6ae8;
        }
    }
    ctx->pc = 0x7D6AE4u;
    // 0x7d6ae4: 0x2450cc98  addiu       $s0, $v0, -0x3368
    ctx->pc = 0x7d6ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954136));
label_7d6ae8:
    // 0x7d6ae8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7D6AE8u;
    SET_GPR_U32(ctx, 31, 0x7D6AF0u);
    ctx->pc = 0x7D6AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6AE8u;
    // 0x7d6aec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7D6AE8u, 0x7D6AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6AF0u;
label_7d6af0:
    // 0x7d6af0: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d6af0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d6af4: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x7d6af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7d6af8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d6af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d6afc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D6AFCu;
    SET_GPR_U32(ctx, 31, 0x7D6B04u);
    ctx->pc = 0x7D6B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6AFCu;
    // 0x7d6b00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D6AFCu, 0x7D6B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6B04u;
label_7d6b04:
    // 0x7d6b04: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d6b04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6b08: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D6B08u;
    {
        const bool branch_taken_0x7d6b08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6B08u;
        // 0x7d6b0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6b08) {
            ctx->pc = 0x7D6B2Cu;
            goto label_7d6b2c;
        }
    }
    ctx->pc = 0x7D6B10u;
    // 0x7d6b10: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7D6B10u;
    SET_GPR_U32(ctx, 31, 0x7D6B18u);
    ctx->pc = 0x7D6B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6B10u;
    // 0x7d6b14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7D6B10u, 0x7D6B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6B18u;
label_7d6b18:
    // 0x7d6b18: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7D6B18u;
    SET_GPR_U32(ctx, 31, 0x7D6B20u);
    ctx->pc = 0x7D6B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6B18u;
    // 0x7d6b1c: 0x8f8459d4  lw          $a0, 0x59D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7D6B18u, 0x7D6B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6B20u;
label_7d6b20:
    // 0x7d6b20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d6b20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6b24: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6B24u;
    {
        const bool branch_taken_0x7d6b24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6B24u;
        // 0x7d6b28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6b24) {
            ctx->pc = 0x7D6B3Cu;
            goto label_7d6b3c;
        }
    }
    ctx->pc = 0x7D6B2Cu;
label_7d6b2c:
    // 0x7d6b2c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D6B2Cu;
    SET_GPR_U32(ctx, 31, 0x7D6B34u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D6B2Cu, 0x7D6B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6B34u;
label_7d6b34:
    // 0x7d6b34: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7D6B34u;
    {
        const bool branch_taken_0x7d6b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6B34u;
        // 0x7d6b38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6b34) {
            ctx->pc = 0x7D6BD4u;
            goto label_7d6bd4;
        }
    }
    ctx->pc = 0x7D6B3Cu;
label_7d6b3c:
    // 0x7d6b3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d6b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6b40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D6B40u;
    SET_GPR_U32(ctx, 31, 0x7D6B48u);
    ctx->pc = 0x7D6B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6B40u;
    // 0x7d6b44: 0x240600b4  addiu       $a2, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D6B40u, 0x7D6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6B48u;
label_7d6b48:
    // 0x7d6b48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7d6b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7d6b4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7d6b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7d6b50: 0xae330070  sw          $s3, 0x70($s1)
    ctx->pc = 0x7d6b50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 19));
    // 0x7d6b54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d6b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6b58: 0xae200074  sw          $zero, 0x74($s1)
    ctx->pc = 0x7d6b58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 0));
    // 0x7d6b5c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7d6b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6b60: 0xae200078  sw          $zero, 0x78($s1)
    ctx->pc = 0x7d6b60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 0));
    // 0x7d6b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d6b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6b68: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7d6b68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7d6b6c: 0xc1f5736  jal         func_7D5CD8
    ctx->pc = 0x7D6B6Cu;
    SET_GPR_U32(ctx, 31, 0x7D6B74u);
    ctx->pc = 0x7D6B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6B6Cu;
    // 0x7d6b70: 0xa6230064  sh          $v1, 0x64($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 100), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D5CD8u, 0x7D6B6Cu, 0x7D6B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6B74u;
label_7d6b74:
    // 0x7d6b74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d6b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6b78: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7D6B78u;
    {
        const bool branch_taken_0x7d6b78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d6b78) {
            ctx->pc = 0x7D6BDCu;
            goto label_7d6bdc;
        }
    }
    ctx->pc = 0x7D6B80u;
    // 0x7d6b80: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d6b80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7d6b84: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7d6b84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d6b88: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D6B88u;
    {
        const bool branch_taken_0x7d6b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6B88u;
        // 0x7d6b8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6b88) {
            ctx->pc = 0x7D6BB8u;
            goto label_7d6bb8;
        }
    }
    ctx->pc = 0x7D6B90u;
    // 0x7d6b90: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x7d6b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x7d6b94: 0x0  nop
    ctx->pc = 0x7d6b94u;
    // NOP
label_7d6b98:
    // 0x7d6b98: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7d6b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7d6b9c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7d6b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7d6ba0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d6ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d6ba4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7d6ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x7d6ba8: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d6ba8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7d6bac: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7d6bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d6bb0: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7D6BB0u;
    {
        const bool branch_taken_0x7d6bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d6bb0) {
            ctx->pc = 0x7D6BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6BB0u;
            // 0x7d6bb4: 0x8e220080  lw          $v0, 0x80($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6B98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d6b98;
        }
    }
    ctx->pc = 0x7D6BB8u;
label_7d6bb8:
    // 0x7d6bb8: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d6bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    // 0x7d6bbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d6bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6bc0: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7D6BC0u;
    SET_GPR_U32(ctx, 31, 0x7D6BC8u);
    ctx->pc = 0x7D6BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6BC0u;
    // 0x7d6bc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7D6BC0u, 0x7D6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6BC8u;
label_7d6bc8:
    // 0x7d6bc8: 0x8e23009c  lw          $v1, 0x9C($s1)
    ctx->pc = 0x7d6bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
    // 0x7d6bcc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7d6bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7d6bd0: 0xae23009c  sw          $v1, 0x9C($s1)
    ctx->pc = 0x7d6bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 3));
label_7d6bd4:
    // 0x7d6bd4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D6BD4u;
    {
        const bool branch_taken_0x7d6bd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6bd4) {
            ctx->pc = 0x7D6BF0u;
            goto label_7d6bf0;
        }
    }
    ctx->pc = 0x7D6BDCu;
label_7d6bdc:
    // 0x7d6bdc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6BDCu;
    {
        const bool branch_taken_0x7d6bdc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6BDCu;
        // 0x7d6be0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6bdc) {
            ctx->pc = 0x7D6BF0u;
            goto label_7d6bf0;
        }
    }
    ctx->pc = 0x7D6BE4u;
    // 0x7d6be4: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d6be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    // 0x7d6be8: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7D6BE8u;
    SET_GPR_U32(ctx, 31, 0x7D6BF0u);
    ctx->pc = 0x7D6BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6BE8u;
    // 0x7d6bec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7D6BE8u, 0x7D6BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6BF0u;
label_7d6bf0:
    // 0x7d6bf0: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D6BF0u;
    SET_GPR_U32(ctx, 31, 0x7D6BF8u);
    ctx->pc = 0x7D6BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6BF0u;
    // 0x7d6bf4: 0x26a49710  addiu       $a0, $s5, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D6BF0u, 0x7D6BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6BF8u;
label_7d6bf8:
    // 0x7d6bf8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D6BF8u;
    SET_GPR_U32(ctx, 31, 0x7D6C00u);
    ctx->pc = 0x7D6BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6BF8u;
    // 0x7d6bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D6BF8u, 0x7D6C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6C00u;
label_7d6c00:
    // 0x7d6c00: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7d6c00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6c04: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7d6c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d6c08: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7d6c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d6c0c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7d6c0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d6c10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7d6c10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d6c14: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7d6c14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d6c18: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7d6c18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d6c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d6c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6c20: 0x3e00008  jr          $ra
    ctx->pc = 0x7D6C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D6C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6C20u;
        // 0x7d6c24: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D6C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D6C28u;
}
