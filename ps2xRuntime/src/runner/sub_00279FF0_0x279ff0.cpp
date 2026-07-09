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

// Function: sub_00279FF0
// Address: 0x279ff0 - 0x27a128
void sub_00279FF0_0x279ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00279FF0_0x279ff0");
#endif

    switch (ctx->pc) {
        case 0x27a068u: goto label_27a068;
        case 0x27a084u: goto label_27a084;
        case 0x27a094u: goto label_27a094;
        case 0x27a0a8u: goto label_27a0a8;
        case 0x27a0c8u: goto label_27a0c8;
        case 0x27a0dcu: goto label_27a0dc;
        case 0x27a0f0u: goto label_27a0f0;
        case 0x27a10cu: goto label_27a10c;
        default: break;
    }

    ctx->pc = 0x279ff0u;

    // 0x279ff0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x279ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x279ff4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x279ff4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x279ff8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x279ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x279ffc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x279ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x27a000: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27a000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27a004: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x27a004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27a008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27a008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27a00c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x27a00cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a010: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x27a010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a014: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x27a014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x27a018: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x27A018u;
    {
        const bool branch_taken_0x27a018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A018u;
        // 0x27a01c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a018) {
            ctx->pc = 0x27A100u;
            goto label_27a100;
        }
    }
    ctx->pc = 0x27A020u;
    // 0x27a020: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27a020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27a024: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27a024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27a028: 0x244208e0  addiu       $v0, $v0, 0x8E0
    ctx->pc = 0x27a028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2272));
    // 0x27a02c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27a030: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27a030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27a034: 0x800008  jr          $a0
    ctx->pc = 0x27A034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27A03Cu: goto label_27a03c;
            case 0x27A070u: goto label_27a070;
            case 0x27A08Cu: goto label_27a08c;
            case 0x27A09Cu: goto label_27a09c;
            case 0x27A0B0u: goto label_27a0b0;
            case 0x27A0D0u: goto label_27a0d0;
            case 0x27A0E4u: goto label_27a0e4;
            case 0x27A0F8u: goto label_27a0f8;
            case 0x27A100u: goto label_27a100;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A034u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27A03Cu;
label_27a03c:
    // 0x27a03c: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x27a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x27a040: 0x8d43000c  lw          $v1, 0xC($t2)
    ctx->pc = 0x27a040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x27a044: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x27a044u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27a048: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x27a048u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27a04c: 0x91450004  lbu         $a1, 0x4($t2)
    ctx->pc = 0x27a04cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x27a050: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x27a050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x27a054: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x27a054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27a058: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x27a058u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x27a05c: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x27a05cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x27a060: 0xc09e452  jal         func_279148
    ctx->pc = 0x27A060u;
    SET_GPR_U32(ctx, 31, 0x27A068u);
    ctx->pc = 0x27A064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A060u;
    // 0x27a064: 0x91440000  lbu         $a0, 0x0($t2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279148u, 0x27A060u, 0x27A068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A068u;
label_27a068:
    // 0x27a068: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x27A068u;
    {
        const bool branch_taken_0x27a068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A068u;
        // 0x27a06c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a068) {
            ctx->pc = 0x27A104u;
            goto label_27a104;
        }
    }
    ctx->pc = 0x27A070u;
label_27a070:
    // 0x27a070: 0x8d47000c  lw          $a3, 0xC($t2)
    ctx->pc = 0x27a070u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x27a074: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x27a074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x27a078: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x27a078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x27a07c: 0xc09e4ce  jal         func_279338
    ctx->pc = 0x27A07Cu;
    SET_GPR_U32(ctx, 31, 0x27A084u);
    ctx->pc = 0x27A080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A07Cu;
    // 0x27a080: 0x8d460008  lw          $a2, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279338u, 0x27A07Cu, 0x27A084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A084u;
label_27a084:
    // 0x27a084: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x27A084u;
    {
        const bool branch_taken_0x27a084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A084u;
        // 0x27a088: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a084) {
            ctx->pc = 0x27A104u;
            goto label_27a104;
        }
    }
    ctx->pc = 0x27A08Cu;
label_27a08c:
    // 0x27a08c: 0xc09e19e  jal         func_278678
    ctx->pc = 0x27A08Cu;
    SET_GPR_U32(ctx, 31, 0x27A094u);
    ctx->pc = 0x278678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278678u, 0x27A08Cu, 0x27A094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A094u;
label_27a094:
    // 0x27a094: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x27A094u;
    {
        const bool branch_taken_0x27a094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A094u;
        // 0x27a098: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a094) {
            ctx->pc = 0x27A104u;
            goto label_27a104;
        }
    }
    ctx->pc = 0x27A09Cu;
label_27a09c:
    // 0x27a09c: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x27a09cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x27a0a0: 0xc09e1ac  jal         func_2786B0
    ctx->pc = 0x27A0A0u;
    SET_GPR_U32(ctx, 31, 0x27A0A8u);
    ctx->pc = 0x27A0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A0A0u;
    // 0x27a0a4: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2786B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2786B0u, 0x27A0A0u, 0x27A0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A0A8u;
label_27a0a8:
    // 0x27a0a8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x27A0A8u;
    {
        const bool branch_taken_0x27a0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A0A8u;
        // 0x27a0ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a0a8) {
            ctx->pc = 0x27A104u;
            goto label_27a104;
        }
    }
    ctx->pc = 0x27A0B0u;
label_27a0b0:
    // 0x27a0b0: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x27a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x27a0b4: 0x8d460000  lw          $a2, 0x0($t2)
    ctx->pc = 0x27a0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x27a0b8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x27a0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27a0bc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x27a0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x27a0c0: 0xc09e1e4  jal         func_278790
    ctx->pc = 0x27A0C0u;
    SET_GPR_U32(ctx, 31, 0x27A0C8u);
    ctx->pc = 0x27A0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A0C0u;
    // 0x27a0c4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278790u, 0x27A0C0u, 0x27A0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A0C8u;
label_27a0c8:
    // 0x27a0c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x27A0C8u;
    {
        const bool branch_taken_0x27a0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A0C8u;
        // 0x27a0cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a0c8) {
            ctx->pc = 0x27A104u;
            goto label_27a104;
        }
    }
    ctx->pc = 0x27A0D0u;
label_27a0d0:
    // 0x27a0d0: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x27a0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x27a0d4: 0xc09e204  jal         func_278810
    ctx->pc = 0x27A0D4u;
    SET_GPR_U32(ctx, 31, 0x27A0DCu);
    ctx->pc = 0x27A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A0D4u;
    // 0x27a0d8: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278810u, 0x27A0D4u, 0x27A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A0DCu;
label_27a0dc:
    // 0x27a0dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x27A0DCu;
    {
        const bool branch_taken_0x27a0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A0DCu;
        // 0x27a0e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a0dc) {
            ctx->pc = 0x27A104u;
            goto label_27a104;
        }
    }
    ctx->pc = 0x27A0E4u;
label_27a0e4:
    // 0x27a0e4: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x27a0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x27a0e8: 0xc09e262  jal         func_278988
    ctx->pc = 0x27A0E8u;
    SET_GPR_U32(ctx, 31, 0x27A0F0u);
    ctx->pc = 0x27A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A0E8u;
    // 0x27a0ec: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278988u, 0x27A0E8u, 0x27A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A0F0u;
label_27a0f0:
    // 0x27a0f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27A0F0u;
    {
        const bool branch_taken_0x27a0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A0F0u;
        // 0x27a0f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a0f0) {
            ctx->pc = 0x27A104u;
            goto label_27a104;
        }
    }
    ctx->pc = 0x27A0F8u;
label_27a0f8:
    // 0x27a0f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27A0F8u;
    {
        const bool branch_taken_0x27a0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A0F8u;
        // 0x27a0fc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a0f8) {
            ctx->pc = 0x27A104u;
            goto label_27a104;
        }
    }
    ctx->pc = 0x27A100u;
label_27a100:
    // 0x27a100: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x27a100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27a104:
    // 0x27a104: 0xc1c484a  jal         func_712128
    ctx->pc = 0x27A104u;
    SET_GPR_U32(ctx, 31, 0x27A10Cu);
    ctx->pc = 0x27A108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A104u;
    // 0x27a108: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x27A104u, 0x27A10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A10Cu;
label_27a10c:
    // 0x27a10c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x27a10cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a110: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27a110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27a114: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27a114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27a118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27a118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a11c: 0x3e00008  jr          $ra
    ctx->pc = 0x27A11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27A120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A11Cu;
        // 0x27a120: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A124u;
    // 0x27a124: 0x0  nop
    ctx->pc = 0x27a124u;
    // NOP
}
