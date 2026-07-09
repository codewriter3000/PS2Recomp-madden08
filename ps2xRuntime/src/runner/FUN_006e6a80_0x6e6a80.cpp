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

// Function: FUN_006e6a80
// Address: 0x6e6a80 - 0x6e6c20
void FUN_006e6a80_0x6e6a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e6a80_0x6e6a80");
#endif

    switch (ctx->pc) {
        case 0x6e6ac8u: goto label_6e6ac8;
        case 0x6e6aecu: goto label_6e6aec;
        case 0x6e6b08u: goto label_6e6b08;
        case 0x6e6b40u: goto label_6e6b40;
        case 0x6e6b50u: goto label_6e6b50;
        case 0x6e6b78u: goto label_6e6b78;
        case 0x6e6b80u: goto label_6e6b80;
        case 0x6e6b90u: goto label_6e6b90;
        case 0x6e6bc0u: goto label_6e6bc0;
        case 0x6e6bc8u: goto label_6e6bc8;
        case 0x6e6bd8u: goto label_6e6bd8;
        case 0x6e6bf0u: goto label_6e6bf0;
        default: break;
    }

    ctx->pc = 0x6e6a80u;

    // 0x6e6a80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6e6a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6e6a84: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6e6a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6e6a88: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6e6a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6e6a8c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6e6a8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6a90: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6e6a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6e6a94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e6a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e6a98: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6e6a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6e6a9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e6a9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6aa0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6e6aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6e6aa4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6e6aa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6aa8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6e6aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6e6aac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6e6aacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6ab0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6e6ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6e6ab4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6e6ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6e6ab8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x6e6ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x6e6abc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e6abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e6ac0: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E6AC0u;
    SET_GPR_U32(ctx, 31, 0x6E6AC8u);
    ctx->pc = 0x6E6AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6AC0u;
    // 0x6e6ac4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E6AC0u, 0x6E6AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6AC8u;
label_6e6ac8:
    // 0x6e6ac8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e6ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6acc: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E6ACCu;
    {
        const bool branch_taken_0x6e6acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6ACCu;
        // 0x6e6ad0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6acc) {
            ctx->pc = 0x6E6AF0u;
            goto label_6e6af0;
        }
    }
    ctx->pc = 0x6E6AD4u;
    // 0x6e6ad4: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x6e6ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x6e6ad8: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x6e6ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x6e6adc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e6adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6ae0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6e6ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6e6ae4: 0xc1fbbaa  jal         func_7EEEA8
    ctx->pc = 0x6E6AE4u;
    SET_GPR_U32(ctx, 31, 0x6E6AECu);
    ctx->pc = 0x6E6AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6AE4u;
    // 0x6e6ae8: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEEA8u, 0x6E6AE4u, 0x6E6AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6AECu;
label_6e6aec:
    // 0x6e6aec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e6aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e6af0:
    // 0x6e6af0: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E6AF0u;
    {
        const bool branch_taken_0x6e6af0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e6af0) {
            ctx->pc = 0x6E6AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E6AF0u;
            // 0x6e6af4: 0x8e140014  lw          $s4, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E6AF8u;
            goto label_6e6af8;
        }
    }
    ctx->pc = 0x6E6AF8u;
label_6e6af8:
    // 0x6e6af8: 0x1280003d  beqz        $s4, . + 4 + (0x3D << 2)
    ctx->pc = 0x6E6AF8u;
    {
        const bool branch_taken_0x6e6af8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6AF8u;
        // 0x6e6afc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6af8) {
            ctx->pc = 0x6E6BF0u;
            goto label_6e6bf0;
        }
    }
    ctx->pc = 0x6E6B00u;
    // 0x6e6b00: 0xc1fb7a4  jal         func_7EDE90
    ctx->pc = 0x6E6B00u;
    SET_GPR_U32(ctx, 31, 0x6E6B08u);
    ctx->pc = 0x6E6B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6B00u;
    // 0x6e6b04: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE90u, 0x6E6B00u, 0x6E6B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6B08u;
label_6e6b08:
    // 0x6e6b08: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6e6b08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6b0c: 0x12600038  beqz        $s3, . + 4 + (0x38 << 2)
    ctx->pc = 0x6E6B0Cu;
    {
        const bool branch_taken_0x6e6b0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6B0Cu;
        // 0x6e6b10: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6b0c) {
            ctx->pc = 0x6E6BF0u;
            goto label_6e6bf0;
        }
    }
    ctx->pc = 0x6E6B14u;
    // 0x6e6b14: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x6e6b14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x6e6b18: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x6e6b18u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6b1c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x6e6b1cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6b20: 0x2463d6c0  addiu       $v1, $v1, -0x2940
    ctx->pc = 0x6e6b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956736));
    // 0x6e6b24: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x6e6b24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6e6b28: 0x9242000c  lbu         $v0, 0xC($s2)
    ctx->pc = 0x6e6b28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x6e6b2c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6e6b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e6b30: 0x2a21023  subu        $v0, $s5, $v0
    ctx->pc = 0x6e6b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x6e6b34: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x6e6b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x6e6b38: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x6E6B38u;
    SET_GPR_U32(ctx, 31, 0x6E6B40u);
    ctx->pc = 0x6E6B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6B38u;
    // 0x6e6b3c: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x6E6B38u, 0x6E6B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6B40u;
label_6e6b40:
    // 0x6e6b40: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6e6b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6b44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6e6b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6b48: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x6E6B48u;
    SET_GPR_U32(ctx, 31, 0x6E6B50u);
    ctx->pc = 0x6E6B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6B48u;
    // 0x6e6b4c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x6E6B48u, 0x6E6B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6B50u;
label_6e6b50:
    // 0x6e6b50: 0x9223000e  lbu         $v1, 0xE($s1)
    ctx->pc = 0x6e6b50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x6e6b54: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x6E6B54u;
    {
        const bool branch_taken_0x6e6b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6B54u;
        // 0x6e6b58: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6b54) {
            ctx->pc = 0x6E6BE8u;
            goto label_6e6be8;
        }
    }
    ctx->pc = 0x6E6B5Cu;
    // 0x6e6b5c: 0x92500008  lbu         $s0, 0x8($s2)
    ctx->pc = 0x6e6b5cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6e6b60: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x6e6b60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x6e6b64: 0x8e360004  lw          $s6, 0x4($s1)
    ctx->pc = 0x6e6b64u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6e6b68: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6e6b68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6e6b6c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E6B6Cu;
    {
        const bool branch_taken_0x6e6b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6B6Cu;
        // 0x6e6b70: 0x8e340000  lw          $s4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6b6c) {
            ctx->pc = 0x6E6BA0u;
            goto label_6e6ba0;
        }
    }
    ctx->pc = 0x6E6B74u;
    // 0x6e6b74: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x6e6b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6e6b78:
    // 0x6e6b78: 0xc1b9a56  jal         func_6E6958
    ctx->pc = 0x6E6B78u;
    SET_GPR_U32(ctx, 31, 0x6E6B80u);
    ctx->pc = 0x6E6B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6B78u;
    // 0x6e6b7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6958u, 0x6E6B78u, 0x6E6B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6B80u;
label_6e6b80:
    // 0x6e6b80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6e6b80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6e6b84: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x6e6b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x6e6b88: 0xc1b9a7c  jal         func_6E69F0
    ctx->pc = 0x6E6B88u;
    SET_GPR_U32(ctx, 31, 0x6E6B90u);
    ctx->pc = 0x6E6B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6B88u;
    // 0x6e6b8c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E69F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E69F0u, 0x6E6B88u, 0x6E6B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6B90u;
label_6e6b90:
    // 0x6e6b90: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x6e6b90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x6e6b94: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6e6b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6e6b98: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6E6B98u;
    {
        const bool branch_taken_0x6e6b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e6b98) {
            ctx->pc = 0x6E6B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e6b78;
        }
    }
    ctx->pc = 0x6E6BA0u;
label_6e6ba0:
    // 0x6e6ba0: 0x27c2d6c0  addiu       $v0, $fp, -0x2940
    ctx->pc = 0x6e6ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294956736));
    // 0x6e6ba4: 0x2e21821  addu        $v1, $s7, $v0
    ctx->pc = 0x6e6ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x6e6ba8: 0x9070000a  lbu         $s0, 0xA($v1)
    ctx->pc = 0x6e6ba8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x6e6bac: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x6e6bacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x6e6bb0: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6e6bb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6e6bb4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E6BB4u;
    {
        const bool branch_taken_0x6e6bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E6BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6BB4u;
        // 0x6e6bb8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6bb4) {
            ctx->pc = 0x6E6BE8u;
            goto label_6e6be8;
        }
    }
    ctx->pc = 0x6E6BBCu;
    // 0x6e6bbc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x6e6bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6e6bc0:
    // 0x6e6bc0: 0xc1b9a56  jal         func_6E6958
    ctx->pc = 0x6E6BC0u;
    SET_GPR_U32(ctx, 31, 0x6E6BC8u);
    ctx->pc = 0x6E6BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6BC0u;
    // 0x6e6bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6958u, 0x6E6BC0u, 0x6E6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6BC8u;
label_6e6bc8:
    // 0x6e6bc8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6e6bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6e6bcc: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x6e6bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x6e6bd0: 0xc1b9a7c  jal         func_6E69F0
    ctx->pc = 0x6E6BD0u;
    SET_GPR_U32(ctx, 31, 0x6E6BD8u);
    ctx->pc = 0x6E6BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6BD0u;
    // 0x6e6bd4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E69F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E69F0u, 0x6E6BD0u, 0x6E6BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6BD8u;
label_6e6bd8:
    // 0x6e6bd8: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x6e6bd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x6e6bdc: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6e6bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6e6be0: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6E6BE0u;
    {
        const bool branch_taken_0x6e6be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6BE0u;
        // 0x6e6be4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6be0) {
            ctx->pc = 0x6E6BC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e6bc0;
        }
    }
    ctx->pc = 0x6E6BE8u;
label_6e6be8:
    // 0x6e6be8: 0xc1b9a94  jal         func_6E6A50
    ctx->pc = 0x6E6BE8u;
    SET_GPR_U32(ctx, 31, 0x6E6BF0u);
    ctx->pc = 0x6E6BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6BE8u;
    // 0x6e6bec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6A50u, 0x6E6BE8u, 0x6E6BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6BF0u;
label_6e6bf0:
    // 0x6e6bf0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6e6bf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6e6bf4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6e6bf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e6bf8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6e6bf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e6bfc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6e6bfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e6c00: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6e6c00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e6c04: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6e6c04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e6c08: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6e6c08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e6c0c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6e6c0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e6c10: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x6e6c10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e6c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e6c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e6c18: 0x3e00008  jr          $ra
    ctx->pc = 0x6E6C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6C18u;
        // 0x6e6c1c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E6C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E6C20u;
}
