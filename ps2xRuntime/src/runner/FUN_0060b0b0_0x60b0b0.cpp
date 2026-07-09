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

// Function: FUN_0060b0b0
// Address: 0x60b0b0 - 0x60b1f8
void FUN_0060b0b0_0x60b0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060b0b0_0x60b0b0");
#endif

    switch (ctx->pc) {
        case 0x60b0e0u: goto label_60b0e0;
        case 0x60b120u: goto label_60b120;
        case 0x60b138u: goto label_60b138;
        case 0x60b140u: goto label_60b140;
        case 0x60b150u: goto label_60b150;
        case 0x60b17cu: goto label_60b17c;
        case 0x60b184u: goto label_60b184;
        case 0x60b1a0u: goto label_60b1a0;
        case 0x60b1a8u: goto label_60b1a8;
        case 0x60b1d4u: goto label_60b1d4;
        default: break;
    }

    ctx->pc = 0x60b0b0u;

    // 0x60b0b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x60b0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x60b0b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x60b0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x60b0b8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x60b0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x60b0bc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x60b0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x60b0c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x60b0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x60b0c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x60b0c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b0c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x60b0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x60b0cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x60b0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x60b0d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60B0D0u;
    {
        const bool branch_taken_0x60b0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B0D0u;
        // 0x60b0d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b0d0) {
            ctx->pc = 0x60B0E8u;
            goto label_60b0e8;
        }
    }
    ctx->pc = 0x60B0D8u;
    // 0x60b0d8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x60B0D8u;
    SET_GPR_U32(ctx, 31, 0x60B0E0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x60B0D8u, 0x60B0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B0E0u;
label_60b0e0:
    // 0x60b0e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60B0E0u;
    {
        const bool branch_taken_0x60b0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B0E0u;
        // 0x60b0e4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b0e0) {
            ctx->pc = 0x60B0F0u;
            goto label_60b0f0;
        }
    }
    ctx->pc = 0x60B0E8u;
label_60b0e8:
    // 0x60b0e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x60b0e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b0ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x60b0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_60b0f0:
    // 0x60b0f0: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x60B0F0u;
    {
        const bool branch_taken_0x60b0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B0F0u;
        // 0x60b0f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b0f0) {
            ctx->pc = 0x60B1E0u;
            goto label_60b1e0;
        }
    }
    ctx->pc = 0x60B0F8u;
    // 0x60b0f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60b0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60b0fc: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x60b0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x60b100: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x60b100u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x60b104: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60B104u;
    {
        const bool branch_taken_0x60b104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60b104) {
            ctx->pc = 0x60B130u;
            goto label_60b130;
        }
    }
    ctx->pc = 0x60B10Cu;
    // 0x60b10c: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x60b10cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x60b110: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60B110u;
    {
        const bool branch_taken_0x60b110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60b110) {
            ctx->pc = 0x60B130u;
            goto label_60b130;
        }
    }
    ctx->pc = 0x60B118u;
    // 0x60b118: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x60B118u;
    SET_GPR_U32(ctx, 31, 0x60B120u);
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x60B118u, 0x60B120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B120u;
label_60b120:
    // 0x60b120: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60B120u;
    {
        const bool branch_taken_0x60b120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B120u;
        // 0x60b124: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b120) {
            ctx->pc = 0x60B130u;
            goto label_60b130;
        }
    }
    ctx->pc = 0x60B128u;
    // 0x60b128: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x60b128u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x60b12c: 0x2c730001  sltiu       $s3, $v1, 0x1
    ctx->pc = 0x60b12cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_60b130:
    // 0x60b130: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60B130u;
    SET_GPR_U32(ctx, 31, 0x60B138u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60B130u, 0x60B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B138u;
label_60b138:
    // 0x60b138: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60B138u;
    SET_GPR_U32(ctx, 31, 0x60B140u);
    ctx->pc = 0x60B13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B138u;
    // 0x60b13c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60B138u, 0x60B140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B140u;
label_60b140:
    // 0x60b140: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60b140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b144: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x60b144u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x60b148: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x60B148u;
    SET_GPR_U32(ctx, 31, 0x60B150u);
    ctx->pc = 0x60B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B148u;
    // 0x60b14c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x60B148u, 0x60B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B150u;
label_60b150:
    // 0x60b150: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x60b150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b154: 0x92430175  lbu         $v1, 0x175($s2)
    ctx->pc = 0x60b154u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 373)));
    // 0x60b158: 0x90a4156b  lbu         $a0, 0x156B($a1)
    ctx->pc = 0x60b158u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5483)));
    // 0x60b15c: 0x2c820001  sltiu       $v0, $a0, 0x1
    ctx->pc = 0x60b15cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x60b160: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x60B160u;
    {
        const bool branch_taken_0x60b160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B160u;
        // 0x60b164: 0x38820001  xori        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b160) {
            ctx->pc = 0x60B17Cu;
            goto label_60b17c;
        }
    }
    ctx->pc = 0x60B168u;
    // 0x60b168: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x60b168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b16c: 0xa0a2156b  sb          $v0, 0x156B($a1)
    ctx->pc = 0x60b16cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5483), (uint8_t)GPR_U32(ctx, 2));
    // 0x60b170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b174: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x60B174u;
    SET_GPR_U32(ctx, 31, 0x60B17Cu);
    ctx->pc = 0x60B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B174u;
    // 0x60b178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x60B174u, 0x60B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B17Cu;
label_60b17c:
    // 0x60b17c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x60B17Cu;
    SET_GPR_U32(ctx, 31, 0x60B184u);
    ctx->pc = 0x60B180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B17Cu;
    // 0x60b180: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x60B17Cu, 0x60B184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B184u;
label_60b184:
    // 0x60b184: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x60b184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x60b188: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60B188u;
    {
        const bool branch_taken_0x60b188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B188u;
        // 0x60b18c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b188) {
            ctx->pc = 0x60B198u;
            goto label_60b198;
        }
    }
    ctx->pc = 0x60B190u;
    // 0x60b190: 0x52600013  beql        $s3, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x60B190u;
    {
        const bool branch_taken_0x60b190 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x60b190) {
            ctx->pc = 0x60B194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60B190u;
            // 0x60b194: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60B1E0u;
            goto label_60b1e0;
        }
    }
    ctx->pc = 0x60B198u;
label_60b198:
    // 0x60b198: 0x26510014  addiu       $s1, $s2, 0x14
    ctx->pc = 0x60b198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x60b19c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60b19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_60b1a0:
    // 0x60b1a0: 0xc182c02  jal         func_60B008
    ctx->pc = 0x60B1A0u;
    SET_GPR_U32(ctx, 31, 0x60B1A8u);
    ctx->pc = 0x60B1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B1A0u;
    // 0x60b1a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B008u, 0x60B1A0u, 0x60B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B1A8u;
label_60b1a8:
    // 0x60b1a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x60b1a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x60b1ac: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x60b1acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x60b1b0: 0x0  nop
    ctx->pc = 0x60b1b0u;
    // NOP
    // 0x60b1b4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x60B1B4u;
    {
        const bool branch_taken_0x60b1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B1B4u;
        // 0x60b1b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b1b4) {
            ctx->pc = 0x60B1A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60b1a0;
        }
    }
    ctx->pc = 0x60B1BCu;
    // 0x60b1bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60b1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60b1c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60b1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b1c4: 0xa2420027  sb          $v0, 0x27($s2)
    ctx->pc = 0x60b1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 39), (uint8_t)GPR_U32(ctx, 2));
    // 0x60b1c8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x60b1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x60b1cc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x60B1CCu;
    SET_GPR_U32(ctx, 31, 0x60B1D4u);
    ctx->pc = 0x60B1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B1CCu;
    // 0x60b1d0: 0xa2420026  sb          $v0, 0x26($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 38), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x60B1CCu, 0x60B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B1D4u;
label_60b1d4:
    // 0x60b1d4: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x60b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x60b1d8: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x60b1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x60b1dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x60b1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_60b1e0:
    // 0x60b1e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x60b1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60b1e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x60b1e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60b1e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x60b1e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60b1ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60b1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60b1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x60B1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B1F0u;
        // 0x60b1f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60B1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60B1F8u;
}
