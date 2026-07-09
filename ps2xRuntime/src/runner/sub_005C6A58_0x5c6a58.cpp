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

// Function: sub_005C6A58
// Address: 0x5c6a58 - 0x5c6bc8
void sub_005C6A58_0x5c6a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C6A58_0x5c6a58");
#endif

    switch (ctx->pc) {
        case 0x5c6aa8u: goto label_5c6aa8;
        case 0x5c6ac4u: goto label_5c6ac4;
        case 0x5c6adcu: goto label_5c6adc;
        case 0x5c6ae4u: goto label_5c6ae4;
        case 0x5c6af0u: goto label_5c6af0;
        case 0x5c6afcu: goto label_5c6afc;
        case 0x5c6b08u: goto label_5c6b08;
        case 0x5c6b14u: goto label_5c6b14;
        case 0x5c6b30u: goto label_5c6b30;
        case 0x5c6b44u: goto label_5c6b44;
        case 0x5c6b54u: goto label_5c6b54;
        case 0x5c6b90u: goto label_5c6b90;
        default: break;
    }

    ctx->pc = 0x5c6a58u;

    // 0x5c6a58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c6a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c6a5c: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c6a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6a60: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c6a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c6a64: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x5c6a64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x5c6a68: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c6a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c6a6c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c6a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c6a70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c6a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c6a74: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c6a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c6a78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c6a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c6a7c: 0x90620103  lbu         $v0, 0x103($v1)
    ctx->pc = 0x5c6a7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 259)));
    // 0x5c6a80: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x5C6A80u;
    {
        const bool branch_taken_0x5c6a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6A80u;
        // 0x5c6a84: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6a80) {
            ctx->pc = 0x5C6BA0u;
            goto label_5c6ba0;
        }
    }
    ctx->pc = 0x5C6A88u;
    // 0x5c6a88: 0x80630102  lb          $v1, 0x102($v1)
    ctx->pc = 0x5c6a88u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 258)));
    // 0x5c6a8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5c6a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6a90: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x5C6A90u;
    {
        const bool branch_taken_0x5c6a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6A90u;
        // 0x5c6a94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6a90) {
            ctx->pc = 0x5C6BA4u;
            goto label_5c6ba4;
        }
    }
    ctx->pc = 0x5C6A98u;
    // 0x5c6a98: 0x14640043  bne         $v1, $a0, . + 4 + (0x43 << 2)
    ctx->pc = 0x5C6A98u;
    {
        const bool branch_taken_0x5c6a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5C6A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6A98u;
        // 0x5c6a9c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6a98) {
            ctx->pc = 0x5C6BA8u;
            goto label_5c6ba8;
        }
    }
    ctx->pc = 0x5C6AA0u;
    // 0x5c6aa0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C6AA0u;
    SET_GPR_U32(ctx, 31, 0x5C6AA8u);
    ctx->pc = 0x5C6AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6AA0u;
    // 0x5c6aa4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C6AA0u, 0x5C6AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6AA8u;
label_5c6aa8:
    // 0x5c6aa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c6aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6aac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c6aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6ab0: 0x8f8298f8  lw          $v0, -0x6708($gp)
    ctx->pc = 0x5c6ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6ab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c6ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6ab8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5c6ab8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6abc: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5C6ABCu;
    SET_GPR_U32(ctx, 31, 0x5C6AC4u);
    ctx->pc = 0x5C6AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6ABCu;
    // 0x5c6ac0: 0x90450102  lbu         $a1, 0x102($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 258)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5C6ABCu, 0x5C6AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6AC4u;
label_5c6ac4:
    // 0x5c6ac4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5c6ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6ac8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5c6ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c6acc: 0x10a20022  beq         $a1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5C6ACCu;
    {
        const bool branch_taken_0x5c6acc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c6acc) {
            ctx->pc = 0x5C6B58u;
            goto label_5c6b58;
        }
    }
    ctx->pc = 0x5C6AD4u;
    // 0x5c6ad4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C6AD4u;
    SET_GPR_U32(ctx, 31, 0x5C6ADCu);
    ctx->pc = 0x5C6AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6AD4u;
    // 0x5c6ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C6AD4u, 0x5C6ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6ADCu;
label_5c6adc:
    // 0x5c6adc: 0xc172dea  jal         func_5CB7A8
    ctx->pc = 0x5C6ADCu;
    SET_GPR_U32(ctx, 31, 0x5C6AE4u);
    ctx->pc = 0x5C6AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6ADCu;
    // 0x5c6ae0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7A8u, 0x5C6ADCu, 0x5C6AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6AE4u;
label_5c6ae4:
    // 0x5c6ae4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c6ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6ae8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5C6AE8u;
    SET_GPR_U32(ctx, 31, 0x5C6AF0u);
    ctx->pc = 0x5C6AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6AE8u;
    // 0x5c6aec: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5C6AE8u, 0x5C6AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6AF0u;
label_5c6af0:
    // 0x5c6af0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5c6af0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c6af4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C6AF4u;
    SET_GPR_U32(ctx, 31, 0x5C6AFCu);
    ctx->pc = 0x5C6AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6AF4u;
    // 0x5c6af8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C6AF4u, 0x5C6AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6AFCu;
label_5c6afc:
    // 0x5c6afc: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5c6afcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c6b00: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5C6B00u;
    SET_GPR_U32(ctx, 31, 0x5C6B08u);
    ctx->pc = 0x5C6B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6B00u;
    // 0x5c6b04: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5C6B00u, 0x5C6B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6B08u;
label_5c6b08:
    // 0x5c6b08: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5c6b08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c6b0c: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x5C6B0Cu;
    SET_GPR_U32(ctx, 31, 0x5C6B14u);
    ctx->pc = 0x5C6B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6B0Cu;
    // 0x5c6b10: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x5C6B0Cu, 0x5C6B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6B14u;
label_5c6b14:
    // 0x5c6b14: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C6B14u;
    {
        const bool branch_taken_0x5c6b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c6b14) {
            ctx->pc = 0x5C6B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C6B14u;
            // 0x5c6b18: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6B24u;
            goto label_5c6b24;
        }
    }
    ctx->pc = 0x5C6B1Cu;
    // 0x5c6b1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C6B1Cu;
    {
        const bool branch_taken_0x5c6b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6B1Cu;
        // 0x5c6b20: 0x92060002  lbu         $a2, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6b1c) {
            ctx->pc = 0x5C6B34u;
            goto label_5c6b34;
        }
    }
    ctx->pc = 0x5C6B24u;
label_5c6b24:
    // 0x5c6b24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c6b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6b28: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C6B28u;
    SET_GPR_U32(ctx, 31, 0x5C6B30u);
    ctx->pc = 0x5C6B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6B28u;
    // 0x5c6b2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C6B28u, 0x5C6B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6B30u;
label_5c6b30:
    // 0x5c6b30: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x5c6b30u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_5c6b34:
    // 0x5c6b34: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x5c6b34u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c6b38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c6b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6b3c: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x5C6B3Cu;
    SET_GPR_U32(ctx, 31, 0x5C6B44u);
    ctx->pc = 0x5C6B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6B3Cu;
    // 0x5c6b40: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x5C6B3Cu, 0x5C6B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6B44u;
label_5c6b44:
    // 0x5c6b44: 0x16900004  bne         $s4, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C6B44u;
    {
        const bool branch_taken_0x5c6b44 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        if (branch_taken_0x5c6b44) {
            ctx->pc = 0x5C6B58u;
            goto label_5c6b58;
        }
    }
    ctx->pc = 0x5C6B4Cu;
    // 0x5c6b4c: 0xc173074  jal         func_5CC1D0
    ctx->pc = 0x5C6B4Cu;
    SET_GPR_U32(ctx, 31, 0x5C6B54u);
    ctx->pc = 0x5C6B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6B4Cu;
    // 0x5c6b50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC1D0u, 0x5C6B4Cu, 0x5C6B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6B54u;
label_5c6b54:
    // 0x5c6b54: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x5c6b54u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_5c6b58:
    // 0x5c6b58: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x5C6B58u;
    {
        const bool branch_taken_0x5c6b58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6B58u;
        // 0x5c6b5c: 0x8f8398f8  lw          $v1, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6b58) {
            ctx->pc = 0x5C6B98u;
            goto label_5c6b98;
        }
    }
    ctx->pc = 0x5C6B60u;
    // 0x5c6b60: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x5c6b60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6b64: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x5c6b64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c6b68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c6b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6b6c: 0x80620102  lb          $v0, 0x102($v1)
    ctx->pc = 0x5c6b6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 258)));
    // 0x5c6b70: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c6b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c6b74: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x5c6b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x5c6b78: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x5c6b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c6b7c: 0xa45000f0  sh          $s0, 0xF0($v0)
    ctx->pc = 0x5c6b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 240), (uint16_t)GPR_U32(ctx, 16));
    // 0x5c6b80: 0x80640102  lb          $a0, 0x102($v1)
    ctx->pc = 0x5c6b80u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 258)));
    // 0x5c6b84: 0x871018  mult        $v0, $a0, $a3
    ctx->pc = 0x5c6b84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5c6b88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C6B88u;
    SET_GPR_U32(ctx, 31, 0x5C6B90u);
    ctx->pc = 0x5C6B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6B88u;
    // 0x5c6b8c: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C6B88u, 0x5C6B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6B90u;
label_5c6b90:
    // 0x5c6b90: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c6b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6b94: 0xa0700102  sb          $s0, 0x102($v1)
    ctx->pc = 0x5c6b94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 258), (uint8_t)GPR_U32(ctx, 16));
label_5c6b98:
    // 0x5c6b98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C6B98u;
    {
        const bool branch_taken_0x5c6b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6B98u;
        // 0x5c6b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6b98) {
            ctx->pc = 0x5C6BA4u;
            goto label_5c6ba4;
        }
    }
    ctx->pc = 0x5C6BA0u;
label_5c6ba0:
    // 0x5c6ba0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5c6ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c6ba4:
    // 0x5c6ba4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c6ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5c6ba8:
    // 0x5c6ba8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c6ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c6bac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c6bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c6bb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c6bb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c6bb4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c6bb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c6bb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c6bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c6bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C6BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6BBCu;
        // 0x5c6bc0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6BC4u;
    // 0x5c6bc4: 0x0  nop
    ctx->pc = 0x5c6bc4u;
    // NOP
}
