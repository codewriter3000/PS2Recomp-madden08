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

// Function: FUN_00299fb8
// Address: 0x299fb8 - 0x29a0f8
void FUN_00299fb8_0x299fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00299fb8_0x299fb8");
#endif

    switch (ctx->pc) {
        case 0x29a000u: goto label_29a000;
        case 0x29a010u: goto label_29a010;
        case 0x29a020u: goto label_29a020;
        case 0x29a030u: goto label_29a030;
        case 0x29a048u: goto label_29a048;
        case 0x29a060u: goto label_29a060;
        case 0x29a070u: goto label_29a070;
        case 0x29a080u: goto label_29a080;
        case 0x29a0d4u: goto label_29a0d4;
        default: break;
    }

    ctx->pc = 0x299fb8u;

    // 0x299fb8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x299fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x299fbc: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x299fbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x299fc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x299fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x299fc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x299fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x299fc8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x299fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x299fcc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x299fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x299fd0: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x299fd0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x299fd4: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x299FD4u;
    {
        const bool branch_taken_0x299fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x299FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299FD4u;
        // 0x299fd8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299fd4) {
            ctx->pc = 0x29A0DCu;
            goto label_29a0dc;
        }
    }
    ctx->pc = 0x299FDCu;
    // 0x299fdc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x299fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x299fe0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x299fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x299fe4: 0x2442a020  addiu       $v0, $v0, -0x5FE0
    ctx->pc = 0x299fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942752));
    // 0x299fe8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x299fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x299fec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x299fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x299ff0: 0x800008  jr          $a0
    ctx->pc = 0x299FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x299FF8u: goto label_299ff8;
            case 0x29A008u: goto label_29a008;
            case 0x29A018u: goto label_29a018;
            case 0x29A028u: goto label_29a028;
            case 0x29A038u: goto label_29a038;
            case 0x29A050u: goto label_29a050;
            case 0x29A068u: goto label_29a068;
            case 0x29A078u: goto label_29a078;
            case 0x29A088u: goto label_29a088;
            case 0x29A0DCu: goto label_29a0dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299FF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x299FF8u;
label_299ff8:
    // 0x299ff8: 0xc0a6572  jal         func_2995C8
    ctx->pc = 0x299FF8u;
    SET_GPR_U32(ctx, 31, 0x29A000u);
    ctx->pc = 0x2995C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2995C8u, 0x299FF8u, 0x29A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A000u;
label_29a000:
    // 0x29a000: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x29A000u;
    {
        const bool branch_taken_0x29a000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A000u;
        // 0x29a004: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a000) {
            ctx->pc = 0x29A0E8u;
            goto label_29a0e8;
        }
    }
    ctx->pc = 0x29A008u;
label_29a008:
    // 0x29a008: 0xc0a6702  jal         func_299C08
    ctx->pc = 0x29A008u;
    SET_GPR_U32(ctx, 31, 0x29A010u);
    ctx->pc = 0x299C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299C08u, 0x29A008u, 0x29A010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A010u;
label_29a010:
    // 0x29a010: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x29A010u;
    {
        const bool branch_taken_0x29a010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A010u;
        // 0x29a014: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a010) {
            ctx->pc = 0x29A0E8u;
            goto label_29a0e8;
        }
    }
    ctx->pc = 0x29A018u;
label_29a018:
    // 0x29a018: 0xc0a6516  jal         func_299458
    ctx->pc = 0x29A018u;
    SET_GPR_U32(ctx, 31, 0x29A020u);
    ctx->pc = 0x299458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299458u, 0x29A018u, 0x29A020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A020u;
label_29a020:
    // 0x29a020: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x29A020u;
    {
        const bool branch_taken_0x29a020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A020u;
        // 0x29a024: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a020) {
            ctx->pc = 0x29A0E4u;
            goto label_29a0e4;
        }
    }
    ctx->pc = 0x29A028u;
label_29a028:
    // 0x29a028: 0xc0a6518  jal         func_299460
    ctx->pc = 0x29A028u;
    SET_GPR_U32(ctx, 31, 0x29A030u);
    ctx->pc = 0x299460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299460u, 0x29A028u, 0x29A030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A030u;
label_29a030:
    // 0x29a030: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x29A030u;
    {
        const bool branch_taken_0x29a030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A030u;
        // 0x29a034: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a030) {
            ctx->pc = 0x29A0E4u;
            goto label_29a0e4;
        }
    }
    ctx->pc = 0x29A038u;
label_29a038:
    // 0x29a038: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x29a038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x29a03c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x29a03cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x29a040: 0xc0a651a  jal         func_299468
    ctx->pc = 0x29A040u;
    SET_GPR_U32(ctx, 31, 0x29A048u);
    ctx->pc = 0x29A044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A040u;
    // 0x29a044: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299468u, 0x29A040u, 0x29A048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A048u;
label_29a048:
    // 0x29a048: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x29A048u;
    {
        const bool branch_taken_0x29a048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A048u;
        // 0x29a04c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a048) {
            ctx->pc = 0x29A0E8u;
            goto label_29a0e8;
        }
    }
    ctx->pc = 0x29A050u;
label_29a050:
    // 0x29a050: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x29a050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x29a054: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x29a054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x29a058: 0xc0a652a  jal         func_2994A8
    ctx->pc = 0x29A058u;
    SET_GPR_U32(ctx, 31, 0x29A060u);
    ctx->pc = 0x29A05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A058u;
    // 0x29a05c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2994A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2994A8u, 0x29A058u, 0x29A060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A060u;
label_29a060:
    // 0x29a060: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x29A060u;
    {
        const bool branch_taken_0x29a060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A060u;
        // 0x29a064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a060) {
            ctx->pc = 0x29A0E8u;
            goto label_29a0e8;
        }
    }
    ctx->pc = 0x29A068u;
label_29a068:
    // 0x29a068: 0xc0a6536  jal         func_2994D8
    ctx->pc = 0x29A068u;
    SET_GPR_U32(ctx, 31, 0x29A070u);
    ctx->pc = 0x29A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A068u;
    // 0x29a06c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2994D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2994D8u, 0x29A068u, 0x29A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A070u;
label_29a070:
    // 0x29a070: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x29A070u;
    {
        const bool branch_taken_0x29a070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A070u;
        // 0x29a074: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a070) {
            ctx->pc = 0x29A0E4u;
            goto label_29a0e4;
        }
    }
    ctx->pc = 0x29A078u;
label_29a078:
    // 0x29a078: 0xc0a653c  jal         func_2994F0
    ctx->pc = 0x29A078u;
    SET_GPR_U32(ctx, 31, 0x29A080u);
    ctx->pc = 0x29A07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A078u;
    // 0x29a07c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2994F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2994F0u, 0x29A078u, 0x29A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A080u;
label_29a080:
    // 0x29a080: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x29A080u;
    {
        const bool branch_taken_0x29a080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A080u;
        // 0x29a084: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a080) {
            ctx->pc = 0x29A0E4u;
            goto label_29a0e4;
        }
    }
    ctx->pc = 0x29A088u;
label_29a088:
    // 0x29a088: 0x8ca70014  lw          $a3, 0x14($a1)
    ctx->pc = 0x29a088u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x29a08c: 0x8ca9000c  lw          $t1, 0xC($a1)
    ctx->pc = 0x29a08cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x29a090: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x29a090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x29a094: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x29a094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x29a098: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29a098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29a09c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x29a09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x29a0a0: 0x8cac0010  lw          $t4, 0x10($a1)
    ctx->pc = 0x29a0a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x29a0a4: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x29a0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x29a0a8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x29a0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x29a0ac: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x29a0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x29a0b0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x29a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x29a0b4: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x29a0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x29a0b8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29a0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29a0bc: 0x8ceb0008  lw          $t3, 0x8($a3)
    ctx->pc = 0x29a0bcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x29a0c0: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x29a0c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x29a0c4: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x29a0c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x29a0c8: 0x8d8a0004  lw          $t2, 0x4($t4)
    ctx->pc = 0x29a0c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x29a0cc: 0xc0a670c  jal         func_299C30
    ctx->pc = 0x29A0CCu;
    SET_GPR_U32(ctx, 31, 0x29A0D4u);
    ctx->pc = 0x29A0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A0CCu;
    // 0x29a0d0: 0x8d890008  lw          $t1, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299C30u, 0x29A0CCu, 0x29A0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A0D4u;
label_29a0d4:
    // 0x29a0d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29A0D4u;
    {
        const bool branch_taken_0x29a0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A0D4u;
        // 0x29a0d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a0d4) {
            ctx->pc = 0x29A0E8u;
            goto label_29a0e8;
        }
    }
    ctx->pc = 0x29A0DCu;
label_29a0dc:
    // 0x29a0dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29A0DCu;
    {
        const bool branch_taken_0x29a0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A0DCu;
        // 0x29a0e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a0dc) {
            ctx->pc = 0x29A0E8u;
            goto label_29a0e8;
        }
    }
    ctx->pc = 0x29A0E4u;
label_29a0e4:
    // 0x29a0e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29a0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29a0e8:
    // 0x29a0e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x29a0e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29a0ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29a0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x29A0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A0F0u;
        // 0x29a0f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A0F8u;
}
