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

// Function: FUN_006adaa8
// Address: 0x6adaa8 - 0x6adbf0
void FUN_006adaa8_0x6adaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006adaa8_0x6adaa8");
#endif

    switch (ctx->pc) {
        case 0x6adb40u: goto label_6adb40;
        case 0x6adb54u: goto label_6adb54;
        case 0x6adb6cu: goto label_6adb6c;
        case 0x6adb94u: goto label_6adb94;
        case 0x6adbb8u: goto label_6adbb8;
        case 0x6adbd0u: goto label_6adbd0;
        default: break;
    }

    ctx->pc = 0x6adaa8u;

    // 0x6adaa8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6adaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6adaac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6adaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6adab0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6adab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6adab4: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6adab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6adab8: 0x90438e58  lbu         $v1, -0x71A8($v0)
    ctx->pc = 0x6adab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x908E58u));
    // 0x6adabc: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x6adabcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adac0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6adac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6adac4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6adac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6adac8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6adac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adacc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6adaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6adad0: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x6adad0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6adad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6adad8: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x6adad8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6adadc: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x6adadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x6adae0: 0x8f82b70c  lw          $v0, -0x48F4($gp)
    ctx->pc = 0x6adae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948620)));
    // 0x6adae4: 0x142102b  sltu        $v0, $t2, $v0
    ctx->pc = 0x6adae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6adae8: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6ADAE8u;
    {
        const bool branch_taken_0x6adae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADAE8u;
        // 0x6adaec: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adae8) {
            ctx->pc = 0x6ADBD0u;
            goto label_6adbd0;
        }
    }
    ctx->pc = 0x6ADAF0u;
    // 0x6adaf0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6adaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6adaf4: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x6adaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x6adaf8: 0x24423838  addiu       $v0, $v0, 0x3838
    ctx->pc = 0x6adaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14392));
    // 0x6adafc: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6adafcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6adb00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6adb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6adb04: 0x2484c0b0  addiu       $a0, $a0, -0x3F50
    ctx->pc = 0x6adb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951088));
    // 0x6adb08: 0x9c700000  lwu         $s0, 0x0($v1)
    ctx->pc = 0x6adb08u;
    SET_GPR_U32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6adb0c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6adb0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adb10: 0xa48a0004  sh          $t2, 0x4($a0)
    ctx->pc = 0x6adb10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x86C0B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C0B4u, _value); } while (0);
    // 0x6adb14: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6adb14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6adb18: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x6adb18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x6adb1c: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x6adb1cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x6adb20: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x6adb20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adb24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6adb24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adb28: 0x37a90004  ori         $t1, $sp, 0x4
    ctx->pc = 0x6adb28u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6adb2c: 0x37aa0008  ori         $t2, $sp, 0x8
    ctx->pc = 0x6adb2cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6adb30: 0x37ab000c  ori         $t3, $sp, 0xC
    ctx->pc = 0x6adb30u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x6adb34: 0x24a53358  addiu       $a1, $a1, 0x3358
    ctx->pc = 0x6adb34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13144));
    // 0x6adb38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ADB38u;
    SET_GPR_U32(ctx, 31, 0x6ADB40u);
    ctx->pc = 0x6ADB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADB38u;
    // 0x6adb3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ADB38u, 0x6ADB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADB40u;
label_6adb40:
    // 0x6adb40: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x6adb40u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6adb44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6adb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adb48: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x6adb48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6adb4c: 0xc150678  jal         func_5419E0
    ctx->pc = 0x6ADB4Cu;
    SET_GPR_U32(ctx, 31, 0x6ADB54u);
    ctx->pc = 0x6ADB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADB4Cu;
    // 0x6adb50: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x6ADB4Cu, 0x6ADB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADB54u;
label_6adb54:
    // 0x6adb54: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6adb54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6adb58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6adb58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adb5c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x6adb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6adb60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6adb60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adb64: 0xc15069c  jal         func_541A70
    ctx->pc = 0x6ADB64u;
    SET_GPR_U32(ctx, 31, 0x6ADB6Cu);
    ctx->pc = 0x6ADB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADB64u;
    // 0x6adb68: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x6ADB64u, 0x6ADB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADB6Cu;
label_6adb6c:
    // 0x6adb6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6adb6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adb70: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x6adb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adb74: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6adb74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6adb78: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x6ADB78u;
    {
        const bool branch_taken_0x6adb78 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ADB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADB78u;
        // 0x6adb7c: 0xd18023  subu        $s0, $a2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adb78) {
            ctx->pc = 0x6ADB9Cu;
            goto label_6adb9c;
        }
    }
    ctx->pc = 0x6ADB80u;
    // 0x6adb80: 0x28c20015  slti        $v0, $a2, 0x15
    ctx->pc = 0x6adb80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x6adb84: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6ADB84u;
    {
        const bool branch_taken_0x6adb84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADB84u;
        // 0x6adb88: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adb84) {
            ctx->pc = 0x6ADBD0u;
            goto label_6adbd0;
        }
    }
    ctx->pc = 0x6ADB8Cu;
    // 0x6adb8c: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x6ADB8Cu;
    SET_GPR_U32(ctx, 31, 0x6ADB94u);
    ctx->pc = 0x6ADB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADB8Cu;
    // 0x6adb90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x6ADB8Cu, 0x6ADB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADB94u;
label_6adb94:
    // 0x6adb94: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6ADB94u;
    {
        const bool branch_taken_0x6adb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADB94u;
        // 0x6adb98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adb94) {
            ctx->pc = 0x6ADBD4u;
            goto label_6adbd4;
        }
    }
    ctx->pc = 0x6ADB9Cu;
label_6adb9c:
    // 0x6adb9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6adb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6adba0: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6ADBA0u;
    {
        const bool branch_taken_0x6adba0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6ADBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADBA0u;
        // 0x6adba4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adba0) {
            ctx->pc = 0x6ADBC0u;
            goto label_6adbc0;
        }
    }
    ctx->pc = 0x6ADBA8u;
    // 0x6adba8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6adba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6adbac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6adbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adbb0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6ADBB0u;
    SET_GPR_U32(ctx, 31, 0x6ADBB8u);
    ctx->pc = 0x6ADBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADBB0u;
    // 0x6adbb4: 0x24a58fb0  addiu       $a1, $a1, -0x7050 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6ADBB0u, 0x6ADBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADBB8u;
label_6adbb8:
    // 0x6adbb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6ADBB8u;
    {
        const bool branch_taken_0x6adbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADBB8u;
        // 0x6adbbc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adbb8) {
            ctx->pc = 0x6ADBD4u;
            goto label_6adbd4;
        }
    }
    ctx->pc = 0x6ADBC0u;
label_6adbc0:
    // 0x6adbc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6adbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adbc4: 0x24a58f88  addiu       $a1, $a1, -0x7078
    ctx->pc = 0x6adbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938504));
    // 0x6adbc8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6ADBC8u;
    SET_GPR_U32(ctx, 31, 0x6ADBD0u);
    ctx->pc = 0x6ADBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADBC8u;
    // 0x6adbcc: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6ADBC8u, 0x6ADBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADBD0u;
label_6adbd0:
    // 0x6adbd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6adbd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6adbd4:
    // 0x6adbd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6adbd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6adbd8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6adbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6adbdc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6adbdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6adbe0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6adbe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6adbe4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6adbe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6adbe8: 0x3e00008  jr          $ra
    ctx->pc = 0x6ADBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ADBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADBE8u;
        // 0x6adbec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ADBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ADBF0u;
}
