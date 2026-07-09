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

// Function: sub_006B00D0
// Address: 0x6b00d0 - 0x6b0210
void sub_006B00D0_0x6b00d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B00D0_0x6b00d0");
#endif

    switch (ctx->pc) {
        case 0x6b011cu: goto label_6b011c;
        case 0x6b012cu: goto label_6b012c;
        case 0x6b013cu: goto label_6b013c;
        case 0x6b0188u: goto label_6b0188;
        case 0x6b0198u: goto label_6b0198;
        case 0x6b01c8u: goto label_6b01c8;
        case 0x6b01d8u: goto label_6b01d8;
        case 0x6b01e8u: goto label_6b01e8;
        default: break;
    }

    ctx->pc = 0x6b00d0u;

    // 0x6b00d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6b00d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6b00d4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b00d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b00d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6b00d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6b00dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b00dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b00e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6b00e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b00e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b00e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b00e8: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x6b00e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b00ec: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x6b00ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6b00f0: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x6B00F0u;
    {
        const bool branch_taken_0x6b00f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B00F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B00F0u;
        // 0x6b00f4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b00f0) {
            ctx->pc = 0x6B01F0u;
            goto label_6b01f0;
        }
    }
    ctx->pc = 0x6B00F8u;
    // 0x6b00f8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b00f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b00fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6b00fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b0100: 0x24424040  addiu       $v0, $v0, 0x4040
    ctx->pc = 0x6b0100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16448));
    // 0x6b0104: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b0104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b0108: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b0108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b010c: 0x800008  jr          $a0
    ctx->pc = 0x6B010Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B0114u: goto label_6b0114;
            case 0x6B0124u: goto label_6b0124;
            case 0x6B0134u: goto label_6b0134;
            case 0x6B0144u: goto label_6b0144;
            case 0x6B0190u: goto label_6b0190;
            case 0x6B01A0u: goto label_6b01a0;
            case 0x6B01D0u: goto label_6b01d0;
            case 0x6B01E0u: goto label_6b01e0;
            case 0x6B01F0u: goto label_6b01f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B010Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B0114u;
label_6b0114:
    // 0x6b0114: 0xc1abd42  jal         func_6AF508
    ctx->pc = 0x6B0114u;
    SET_GPR_U32(ctx, 31, 0x6B011Cu);
    ctx->pc = 0x6AF508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF508u, 0x6B0114u, 0x6B011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B011Cu;
label_6b011c:
    // 0x6b011c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6B011Cu;
    {
        const bool branch_taken_0x6b011c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B011Cu;
        // 0x6b0120: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b011c) {
            ctx->pc = 0x6B01FCu;
            goto label_6b01fc;
        }
    }
    ctx->pc = 0x6B0124u;
label_6b0124:
    // 0x6b0124: 0xc1abd8a  jal         func_6AF628
    ctx->pc = 0x6B0124u;
    SET_GPR_U32(ctx, 31, 0x6B012Cu);
    ctx->pc = 0x6AF628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF628u, 0x6B0124u, 0x6B012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B012Cu;
label_6b012c:
    // 0x6b012c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6B012Cu;
    {
        const bool branch_taken_0x6b012c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B012Cu;
        // 0x6b0130: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b012c) {
            ctx->pc = 0x6B01FCu;
            goto label_6b01fc;
        }
    }
    ctx->pc = 0x6B0134u;
label_6b0134:
    // 0x6b0134: 0xc1aba50  jal         func_6AE940
    ctx->pc = 0x6B0134u;
    SET_GPR_U32(ctx, 31, 0x6B013Cu);
    ctx->pc = 0x6AE940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE940u, 0x6B0134u, 0x6B013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B013Cu;
label_6b013c:
    // 0x6b013c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6B013Cu;
    {
        const bool branch_taken_0x6b013c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B013Cu;
        // 0x6b0140: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b013c) {
            ctx->pc = 0x6B01F8u;
            goto label_6b01f8;
        }
    }
    ctx->pc = 0x6B0144u;
label_6b0144:
    // 0x6b0144: 0x8d6c0010  lw          $t4, 0x10($t3)
    ctx->pc = 0x6b0144u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x6b0148: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b0148u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b014c: 0x8d690004  lw          $t1, 0x4($t3)
    ctx->pc = 0x6b014cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x6b0150: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b0150u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0154: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x6b0154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6b0158: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x6b0158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6b015c: 0x8d630008  lw          $v1, 0x8($t3)
    ctx->pc = 0x6b015cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x6b0160: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b0160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b0164: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6b0164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6b0168: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6b0168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6b016c: 0x8d62000c  lw          $v0, 0xC($t3)
    ctx->pc = 0x6b016cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x6b0170: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x6b0170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x6b0174: 0x8d250008  lw          $a1, 0x8($t1)
    ctx->pc = 0x6b0174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6b0178: 0x8c690008  lw          $t1, 0x8($v1)
    ctx->pc = 0x6b0178u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b017c: 0x8c4a0008  lw          $t2, 0x8($v0)
    ctx->pc = 0x6b017cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b0180: 0xc1aba54  jal         func_6AE950
    ctx->pc = 0x6B0180u;
    SET_GPR_U32(ctx, 31, 0x6B0188u);
    ctx->pc = 0x6B0184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0180u;
    // 0x6b0184: 0x8d8b0008  lw          $t3, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AE950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE950u, 0x6B0180u, 0x6B0188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0188u;
label_6b0188:
    // 0x6b0188: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6B0188u;
    {
        const bool branch_taken_0x6b0188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0188u;
        // 0x6b018c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0188) {
            ctx->pc = 0x6B01FCu;
            goto label_6b01fc;
        }
    }
    ctx->pc = 0x6B0190u;
label_6b0190:
    // 0x6b0190: 0xc1ababa  jal         func_6AEAE8
    ctx->pc = 0x6B0190u;
    SET_GPR_U32(ctx, 31, 0x6B0198u);
    ctx->pc = 0x6AEAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AEAE8u, 0x6B0190u, 0x6B0198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0198u;
label_6b0198:
    // 0x6b0198: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6B0198u;
    {
        const bool branch_taken_0x6b0198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0198u;
        // 0x6b019c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0198) {
            ctx->pc = 0x6B01F8u;
            goto label_6b01f8;
        }
    }
    ctx->pc = 0x6B01A0u;
label_6b01a0:
    // 0x6b01a0: 0x8d620008  lw          $v0, 0x8($t3)
    ctx->pc = 0x6b01a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x6b01a4: 0x8d6a0014  lw          $t2, 0x14($t3)
    ctx->pc = 0x6b01a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x6b01a8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6b01a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6b01ac: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6b01acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b01b0: 0x91640000  lbu         $a0, 0x0($t3)
    ctx->pc = 0x6b01b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x6b01b4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6b01b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6b01b8: 0x8d650004  lw          $a1, 0x4($t3)
    ctx->pc = 0x6b01b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x6b01bc: 0x8d68000c  lw          $t0, 0xC($t3)
    ctx->pc = 0x6b01bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x6b01c0: 0xc1abcf8  jal         func_6AF3E0
    ctx->pc = 0x6B01C0u;
    SET_GPR_U32(ctx, 31, 0x6B01C8u);
    ctx->pc = 0x6B01C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B01C0u;
    // 0x6b01c4: 0x8d690010  lw          $t1, 0x10($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AF3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF3E0u, 0x6B01C0u, 0x6B01C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B01C8u;
label_6b01c8:
    // 0x6b01c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6B01C8u;
    {
        const bool branch_taken_0x6b01c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B01CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B01C8u;
        // 0x6b01cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b01c8) {
            ctx->pc = 0x6B01F8u;
            goto label_6b01f8;
        }
    }
    ctx->pc = 0x6B01D0u;
label_6b01d0:
    // 0x6b01d0: 0xc1abaf8  jal         func_6AEBE0
    ctx->pc = 0x6B01D0u;
    SET_GPR_U32(ctx, 31, 0x6B01D8u);
    ctx->pc = 0x6B01D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B01D0u;
    // 0x6b01d4: 0x91640000  lbu         $a0, 0x0($t3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AEBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AEBE0u, 0x6B01D0u, 0x6B01D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B01D8u;
label_6b01d8:
    // 0x6b01d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B01D8u;
    {
        const bool branch_taken_0x6b01d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B01DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B01D8u;
        // 0x6b01dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b01d8) {
            ctx->pc = 0x6B01FCu;
            goto label_6b01fc;
        }
    }
    ctx->pc = 0x6B01E0u;
label_6b01e0:
    // 0x6b01e0: 0xc1aba44  jal         func_6AE910
    ctx->pc = 0x6B01E0u;
    SET_GPR_U32(ctx, 31, 0x6B01E8u);
    ctx->pc = 0x6B01E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B01E0u;
    // 0x6b01e4: 0x91640000  lbu         $a0, 0x0($t3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AE910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE910u, 0x6B01E0u, 0x6B01E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B01E8u;
label_6b01e8:
    // 0x6b01e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B01E8u;
    {
        const bool branch_taken_0x6b01e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B01ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B01E8u;
        // 0x6b01ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b01e8) {
            ctx->pc = 0x6B01F8u;
            goto label_6b01f8;
        }
    }
    ctx->pc = 0x6B01F0u;
label_6b01f0:
    // 0x6b01f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B01F0u;
    {
        const bool branch_taken_0x6b01f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B01F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B01F0u;
        // 0x6b01f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b01f0) {
            ctx->pc = 0x6B01FCu;
            goto label_6b01fc;
        }
    }
    ctx->pc = 0x6B01F8u;
label_6b01f8:
    // 0x6b01f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b01f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b01fc:
    // 0x6b01fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b01fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b0200: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b0200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b0204: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0204u;
        // 0x6b0208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B020Cu;
    // 0x6b020c: 0x0  nop
    ctx->pc = 0x6b020cu;
    // NOP
}
