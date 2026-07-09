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

// Function: sub_006B1A48
// Address: 0x6b1a48 - 0x6b1cf8
void sub_006B1A48_0x6b1a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B1A48_0x6b1a48");
#endif

    switch (ctx->pc) {
        case 0x6b1a98u: goto label_6b1a98;
        case 0x6b1aa8u: goto label_6b1aa8;
        case 0x6b1ac0u: goto label_6b1ac0;
        case 0x6b1adcu: goto label_6b1adc;
        case 0x6b1aecu: goto label_6b1aec;
        case 0x6b1b08u: goto label_6b1b08;
        case 0x6b1b28u: goto label_6b1b28;
        case 0x6b1b40u: goto label_6b1b40;
        case 0x6b1b58u: goto label_6b1b58;
        case 0x6b1b6cu: goto label_6b1b6c;
        case 0x6b1b80u: goto label_6b1b80;
        case 0x6b1b90u: goto label_6b1b90;
        case 0x6b1ba0u: goto label_6b1ba0;
        case 0x6b1bbcu: goto label_6b1bbc;
        case 0x6b1c00u: goto label_6b1c00;
        case 0x6b1c38u: goto label_6b1c38;
        case 0x6b1c48u: goto label_6b1c48;
        case 0x6b1c74u: goto label_6b1c74;
        case 0x6b1c84u: goto label_6b1c84;
        case 0x6b1ca8u: goto label_6b1ca8;
        case 0x6b1cccu: goto label_6b1ccc;
        default: break;
    }

    ctx->pc = 0x6b1a48u;

    // 0x6b1a48: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6b1a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6b1a4c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b1a4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b1a50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6b1a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6b1a54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b1a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b1a58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b1a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b1a5c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6b1a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b1a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b1a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b1a64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b1a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1a68: 0x2c830014  sltiu       $v1, $a0, 0x14
    ctx->pc = 0x6b1a68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x6b1a6c: 0x10600099  beqz        $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x6B1A6Cu;
    {
        const bool branch_taken_0x6b1a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1A6Cu;
        // 0x6b1a70: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1a6c) {
            ctx->pc = 0x6B1CD4u;
            goto label_6b1cd4;
        }
    }
    ctx->pc = 0x6B1A74u;
    // 0x6b1a74: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b1a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b1a78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6b1a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b1a7c: 0x244243b0  addiu       $v0, $v0, 0x43B0
    ctx->pc = 0x6b1a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17328));
    // 0x6b1a80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b1a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b1a84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b1a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b1a88: 0x800008  jr          $a0
    ctx->pc = 0x6B1A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B1A90u: goto label_6b1a90;
            case 0x6B1AA0u: goto label_6b1aa0;
            case 0x6B1AB0u: goto label_6b1ab0;
            case 0x6B1AC8u: goto label_6b1ac8;
            case 0x6B1AE4u: goto label_6b1ae4;
            case 0x6B1AF4u: goto label_6b1af4;
            case 0x6B1B60u: goto label_6b1b60;
            case 0x6B1B74u: goto label_6b1b74;
            case 0x6B1B88u: goto label_6b1b88;
            case 0x6B1B98u: goto label_6b1b98;
            case 0x6B1BA8u: goto label_6b1ba8;
            case 0x6B1BC4u: goto label_6b1bc4;
            case 0x6B1C2Cu: goto label_6b1c2c;
            case 0x6B1C40u: goto label_6b1c40;
            case 0x6B1C50u: goto label_6b1c50;
            case 0x6B1C64u: goto label_6b1c64;
            case 0x6B1C7Cu: goto label_6b1c7c;
            case 0x6B1C8Cu: goto label_6b1c8c;
            case 0x6B1CB0u: goto label_6b1cb0;
            case 0x6B1CC0u: goto label_6b1cc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B1A88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B1A90u;
label_6b1a90:
    // 0x6b1a90: 0xc1ac15c  jal         func_6B0570
    ctx->pc = 0x6B1A90u;
    SET_GPR_U32(ctx, 31, 0x6B1A98u);
    ctx->pc = 0x6B0570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0570u, 0x6B1A90u, 0x6B1A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1A98u;
label_6b1a98:
    // 0x6b1a98: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x6B1A98u;
    {
        const bool branch_taken_0x6b1a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1A98u;
        // 0x6b1a9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1a98) {
            ctx->pc = 0x6B1CE0u;
            goto label_6b1ce0;
        }
    }
    ctx->pc = 0x6B1AA0u;
label_6b1aa0:
    // 0x6b1aa0: 0xc1ac184  jal         func_6B0610
    ctx->pc = 0x6B1AA0u;
    SET_GPR_U32(ctx, 31, 0x6B1AA8u);
    ctx->pc = 0x6B0610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0610u, 0x6B1AA0u, 0x6B1AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1AA8u;
label_6b1aa8:
    // 0x6b1aa8: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x6B1AA8u;
    {
        const bool branch_taken_0x6b1aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1AA8u;
        // 0x6b1aac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1aa8) {
            ctx->pc = 0x6B1CE0u;
            goto label_6b1ce0;
        }
    }
    ctx->pc = 0x6B1AB0u;
label_6b1ab0:
    // 0x6b1ab0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x6b1ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6b1ab4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6b1ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b1ab8: 0xc1ac1d4  jal         func_6B0750
    ctx->pc = 0x6B1AB8u;
    SET_GPR_U32(ctx, 31, 0x6B1AC0u);
    ctx->pc = 0x6B1ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1AB8u;
    // 0x6b1abc: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0750u, 0x6B1AB8u, 0x6B1AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1AC0u;
label_6b1ac0:
    // 0x6b1ac0: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x6B1AC0u;
    {
        const bool branch_taken_0x6b1ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1AC0u;
        // 0x6b1ac4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1ac0) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1AC8u;
label_6b1ac8:
    // 0x6b1ac8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6b1ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6b1acc: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6b1accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b1ad0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6b1ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b1ad4: 0xc1ac1fa  jal         func_6B07E8
    ctx->pc = 0x6B1AD4u;
    SET_GPR_U32(ctx, 31, 0x6B1ADCu);
    ctx->pc = 0x6B1AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1AD4u;
    // 0x6b1ad8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B07E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B07E8u, 0x6B1AD4u, 0x6B1ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1ADCu;
label_6b1adc:
    // 0x6b1adc: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x6B1ADCu;
    {
        const bool branch_taken_0x6b1adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1ADCu;
        // 0x6b1ae0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1adc) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1AE4u;
label_6b1ae4:
    // 0x6b1ae4: 0xc1ac268  jal         func_6B09A0
    ctx->pc = 0x6B1AE4u;
    SET_GPR_U32(ctx, 31, 0x6B1AECu);
    ctx->pc = 0x6B1AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1AE4u;
    // 0x6b1ae8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B09A0u, 0x6B1AE4u, 0x6B1AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1AECu;
label_6b1aec:
    // 0x6b1aec: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x6B1AECu;
    {
        const bool branch_taken_0x6b1aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1AECu;
        // 0x6b1af0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1aec) {
            ctx->pc = 0x6B1CE0u;
            goto label_6b1ce0;
        }
    }
    ctx->pc = 0x6B1AF4u;
label_6b1af4:
    // 0x6b1af4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6b1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6b1af8: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x6b1af8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b1afc: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6b1afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b1b00: 0xc1ac2f0  jal         func_6B0BC0
    ctx->pc = 0x6B1B00u;
    SET_GPR_U32(ctx, 31, 0x6B1B08u);
    ctx->pc = 0x6B1B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1B00u;
    // 0x6b1b04: 0x82250004  lb          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0BC0u, 0x6B1B00u, 0x6B1B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1B08u;
label_6b1b08:
    // 0x6b1b08: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b1b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1b0c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6b1b0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6b1b10: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x6b1b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6b1b14: 0x26109010  addiu       $s0, $s0, -0x6FF0
    ctx->pc = 0x6b1b14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938640));
    // 0x6b1b18: 0x90662408  lbu         $a2, 0x2408($v1)
    ctx->pc = 0x6b1b18u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9224)));
    // 0x6b1b1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b1b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1b20: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B1B20u;
    SET_GPR_U32(ctx, 31, 0x6B1B28u);
    ctx->pc = 0x6B1B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1B20u;
    // 0x6b1b24: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B1B20u, 0x6B1B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1B28u;
label_6b1b28:
    // 0x6b1b28: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x6b1b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x6b1b2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b1b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1b30: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b1b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1b34: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x6b1b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b1b38: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B1B38u;
    SET_GPR_U32(ctx, 31, 0x6B1B40u);
    ctx->pc = 0x6B1B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1B38u;
    // 0x6b1b3c: 0x90462409  lbu         $a2, 0x2409($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9225)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B1B38u, 0x6B1B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1B40u;
label_6b1b40:
    // 0x6b1b40: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x6b1b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x6b1b44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b1b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1b48: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b1b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1b4c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x6b1b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b1b50: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B1B50u;
    SET_GPR_U32(ctx, 31, 0x6B1B58u);
    ctx->pc = 0x6B1B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1B50u;
    // 0x6b1b54: 0x9046240a  lbu         $a2, 0x240A($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9226)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B1B50u, 0x6B1B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1B58u;
label_6b1b58:
    // 0x6b1b58: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x6B1B58u;
    {
        const bool branch_taken_0x6b1b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1B58u;
        // 0x6b1b5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1b58) {
            ctx->pc = 0x6B1CE0u;
            goto label_6b1ce0;
        }
    }
    ctx->pc = 0x6B1B60u;
label_6b1b60:
    // 0x6b1b60: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6b1b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b1b64: 0xc1ac2fa  jal         func_6B0BE8
    ctx->pc = 0x6B1B64u;
    SET_GPR_U32(ctx, 31, 0x6B1B6Cu);
    ctx->pc = 0x6B1B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1B64u;
    // 0x6b1b68: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0BE8u, 0x6B1B64u, 0x6B1B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1B6Cu;
label_6b1b6c:
    // 0x6b1b6c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x6B1B6Cu;
    {
        const bool branch_taken_0x6b1b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1B6Cu;
        // 0x6b1b70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1b6c) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1B74u;
label_6b1b74:
    // 0x6b1b74: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6b1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b1b78: 0xc1ac304  jal         func_6B0C10
    ctx->pc = 0x6B1B78u;
    SET_GPR_U32(ctx, 31, 0x6B1B80u);
    ctx->pc = 0x6B1B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1B78u;
    // 0x6b1b7c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0C10u, 0x6B1B78u, 0x6B1B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1B80u;
label_6b1b80:
    // 0x6b1b80: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x6B1B80u;
    {
        const bool branch_taken_0x6b1b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1B80u;
        // 0x6b1b84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1b80) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1B88u;
label_6b1b88:
    // 0x6b1b88: 0xc1ac4a6  jal         func_6B1298
    ctx->pc = 0x6B1B88u;
    SET_GPR_U32(ctx, 31, 0x6B1B90u);
    ctx->pc = 0x6B1B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1B88u;
    // 0x6b1b8c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1298u, 0x6B1B88u, 0x6B1B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1B90u;
label_6b1b90:
    // 0x6b1b90: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6B1B90u;
    {
        const bool branch_taken_0x6b1b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1B90u;
        // 0x6b1b94: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1b90) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1B98u;
label_6b1b98:
    // 0x6b1b98: 0xc1ac4aa  jal         func_6B12A8
    ctx->pc = 0x6B1B98u;
    SET_GPR_U32(ctx, 31, 0x6B1BA0u);
    ctx->pc = 0x6B1B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1B98u;
    // 0x6b1b9c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B12A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B12A8u, 0x6B1B98u, 0x6B1BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1BA0u;
label_6b1ba0:
    // 0x6b1ba0: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x6B1BA0u;
    {
        const bool branch_taken_0x6b1ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1BA0u;
        // 0x6b1ba4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1ba0) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1BA8u;
label_6b1ba8:
    // 0x6b1ba8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6b1ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6b1bac: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6b1bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b1bb0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6b1bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b1bb4: 0xc1ac4c0  jal         func_6B1300
    ctx->pc = 0x6B1BB4u;
    SET_GPR_U32(ctx, 31, 0x6B1BBCu);
    ctx->pc = 0x6B1BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1BB4u;
    // 0x6b1bb8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1300u, 0x6B1BB4u, 0x6B1BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1BBCu;
label_6b1bbc:
    // 0x6b1bbc: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x6B1BBCu;
    {
        const bool branch_taken_0x6b1bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1BBCu;
        // 0x6b1bc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1bbc) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1BC4u;
label_6b1bc4:
    // 0x6b1bc4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6b1bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x6b1bc8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6b1bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b1bcc: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6B1BCCu;
    {
        const bool branch_taken_0x6b1bcc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x6b1bcc) {
            ctx->pc = 0x6B1BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B1BCCu;
            // 0x6b1bd0: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B1BD4u;
            goto label_6b1bd4;
        }
    }
    ctx->pc = 0x6B1BD4u;
label_6b1bd4:
    // 0x6b1bd4: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x6b1bd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b1bd8: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x6B1BD8u;
    {
        const bool branch_taken_0x6b1bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1BD8u;
        // 0x6b1bdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1bd8) {
            ctx->pc = 0x6B1CE0u;
            goto label_6b1ce0;
        }
    }
    ctx->pc = 0x6B1BE0u;
    // 0x6b1be0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6b1be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6b1be4: 0x440003d  bltz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x6B1BE4u;
    {
        const bool branch_taken_0x6b1be4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6B1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1BE4u;
        // 0x6b1be8: 0x28420007  slti        $v0, $v0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1be4) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1BECu;
    // 0x6b1bec: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6B1BECu;
    {
        const bool branch_taken_0x6b1bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1BECu;
        // 0x6b1bf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1bec) {
            ctx->pc = 0x6B1CE0u;
            goto label_6b1ce0;
        }
    }
    ctx->pc = 0x6B1BF4u;
    // 0x6b1bf4: 0x82240004  lb          $a0, 0x4($s1)
    ctx->pc = 0x6b1bf4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b1bf8: 0xc1ac1bc  jal         func_6B06F0
    ctx->pc = 0x6B1BF8u;
    SET_GPR_U32(ctx, 31, 0x6B1C00u);
    ctx->pc = 0x6B1BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1BF8u;
    // 0x6b1bfc: 0x82250008  lb          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B06F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B06F0u, 0x6B1BF8u, 0x6B1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1C00u;
label_6b1c00:
    // 0x6b1c00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6b1c00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1c04: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x6b1c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x6b1c08: 0x9382b884  lbu         $v0, -0x477C($gp)
    ctx->pc = 0x6b1c08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948996)));
    // 0x6b1c0c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x6b1c0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6b1c10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B1C10u;
    {
        const bool branch_taken_0x6b1c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1C10u;
        // 0x6b1c14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1c10) {
            ctx->pc = 0x6B1C24u;
            goto label_6b1c24;
        }
    }
    ctx->pc = 0x6B1C18u;
    // 0x6b1c18: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6b1c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b1c1c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x6b1c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x6b1c20: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x6b1c20u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6b1c24:
    // 0x6b1c24: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6B1C24u;
    {
        const bool branch_taken_0x6b1c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1C24u;
        // 0x6b1c28: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1c24) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1C2Cu;
label_6b1c2c:
    // 0x6b1c2c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6b1c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b1c30: 0xc1ac4d6  jal         func_6B1358
    ctx->pc = 0x6B1C30u;
    SET_GPR_U32(ctx, 31, 0x6B1C38u);
    ctx->pc = 0x6B1C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1C30u;
    // 0x6b1c34: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1358u, 0x6B1C30u, 0x6B1C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1C38u;
label_6b1c38:
    // 0x6b1c38: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6B1C38u;
    {
        const bool branch_taken_0x6b1c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1C38u;
        // 0x6b1c3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1c38) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1C40u;
label_6b1c40:
    // 0x6b1c40: 0xc1ac5be  jal         func_6B16F8
    ctx->pc = 0x6B1C40u;
    SET_GPR_U32(ctx, 31, 0x6B1C48u);
    ctx->pc = 0x6B16F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B16F8u, 0x6B1C40u, 0x6B1C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1C48u;
label_6b1c48:
    // 0x6b1c48: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6B1C48u;
    {
        const bool branch_taken_0x6b1c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1C48u;
        // 0x6b1c4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1c48) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1C50u;
label_6b1c50:
    // 0x6b1c50: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b1c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1c54: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x6b1c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6b1c58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b1c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b1c5c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6B1C5Cu;
    {
        const bool branch_taken_0x6b1c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1C5Cu;
        // 0x6b1c60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1c5c) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1C64u;
label_6b1c64:
    // 0x6b1c64: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6b1c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b1c68: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6b1c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b1c6c: 0xc1ac4ee  jal         func_6B13B8
    ctx->pc = 0x6B1C6Cu;
    SET_GPR_U32(ctx, 31, 0x6B1C74u);
    ctx->pc = 0x6B1C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1C6Cu;
    // 0x6b1c70: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B13B8u, 0x6B1C6Cu, 0x6B1C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1C74u;
label_6b1c74:
    // 0x6b1c74: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6B1C74u;
    {
        const bool branch_taken_0x6b1c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1C74u;
        // 0x6b1c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1c74) {
            ctx->pc = 0x6B1CE0u;
            goto label_6b1ce0;
        }
    }
    ctx->pc = 0x6B1C7Cu;
label_6b1c7c:
    // 0x6b1c7c: 0xc1ac622  jal         func_6B1888
    ctx->pc = 0x6B1C7Cu;
    SET_GPR_U32(ctx, 31, 0x6B1C84u);
    ctx->pc = 0x6B1C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1C7Cu;
    // 0x6b1c80: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1888u, 0x6B1C7Cu, 0x6B1C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1C84u;
label_6b1c84:
    // 0x6b1c84: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6B1C84u;
    {
        const bool branch_taken_0x6b1c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1C84u;
        // 0x6b1c88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1c84) {
            ctx->pc = 0x6B1CE0u;
            goto label_6b1ce0;
        }
    }
    ctx->pc = 0x6B1C8Cu;
label_6b1c8c:
    // 0x6b1c8c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6b1c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b1c90: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6b1c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b1c94: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6b1c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b1c98: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b1c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b1c9c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6b1c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b1ca0: 0xc1ac600  jal         func_6B1800
    ctx->pc = 0x6B1CA0u;
    SET_GPR_U32(ctx, 31, 0x6B1CA8u);
    ctx->pc = 0x6B1CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1CA0u;
    // 0x6b1ca4: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1800u, 0x6B1CA0u, 0x6B1CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1CA8u;
label_6b1ca8:
    // 0x6b1ca8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6B1CA8u;
    {
        const bool branch_taken_0x6b1ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1CA8u;
        // 0x6b1cac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1ca8) {
            ctx->pc = 0x6B1CE0u;
            goto label_6b1ce0;
        }
    }
    ctx->pc = 0x6B1CB0u;
label_6b1cb0:
    // 0x6b1cb0: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1cb4: 0x8c430058  lw          $v1, 0x58($v0)
    ctx->pc = 0x6b1cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x6b1cb8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B1CB8u;
    {
        const bool branch_taken_0x6b1cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1CB8u;
        // 0x6b1cbc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1cb8) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1CC0u;
label_6b1cc0:
    // 0x6b1cc0: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x6b1cc0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b1cc4: 0xc1ac65a  jal         func_6B1968
    ctx->pc = 0x6B1CC4u;
    SET_GPR_U32(ctx, 31, 0x6B1CCCu);
    ctx->pc = 0x6B1CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1CC4u;
    // 0x6b1cc8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1968u, 0x6B1CC4u, 0x6B1CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1CCCu;
label_6b1ccc:
    // 0x6b1ccc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B1CCCu;
    {
        const bool branch_taken_0x6b1ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1CCCu;
        // 0x6b1cd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1ccc) {
            ctx->pc = 0x6B1CDCu;
            goto label_6b1cdc;
        }
    }
    ctx->pc = 0x6B1CD4u;
label_6b1cd4:
    // 0x6b1cd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B1CD4u;
    {
        const bool branch_taken_0x6b1cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1CD4u;
        // 0x6b1cd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1cd4) {
            ctx->pc = 0x6B1CE0u;
            goto label_6b1ce0;
        }
    }
    ctx->pc = 0x6B1CDCu;
label_6b1cdc:
    // 0x6b1cdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b1cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b1ce0:
    // 0x6b1ce0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b1ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b1ce4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b1ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b1ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b1ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b1cec: 0x3e00008  jr          $ra
    ctx->pc = 0x6B1CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1CECu;
        // 0x6b1cf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B1CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1CF4u;
    // 0x6b1cf4: 0x0  nop
    ctx->pc = 0x6b1cf4u;
    // NOP
}
