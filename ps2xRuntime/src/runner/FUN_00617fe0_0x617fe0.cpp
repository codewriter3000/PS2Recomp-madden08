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

// Function: FUN_00617fe0
// Address: 0x617fe0 - 0x618128
void FUN_00617fe0_0x617fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00617fe0_0x617fe0");
#endif

    switch (ctx->pc) {
        case 0x617ffcu: goto label_617ffc;
        case 0x618004u: goto label_618004;
        case 0x618024u: goto label_618024;
        case 0x618040u: goto label_618040;
        case 0x61804cu: goto label_61804c;
        case 0x618054u: goto label_618054;
        case 0x61805cu: goto label_61805c;
        case 0x618070u: goto label_618070;
        case 0x618084u: goto label_618084;
        case 0x618094u: goto label_618094;
        case 0x61809cu: goto label_61809c;
        case 0x6180acu: goto label_6180ac;
        case 0x6180b8u: goto label_6180b8;
        case 0x6180c8u: goto label_6180c8;
        case 0x6180f4u: goto label_6180f4;
        case 0x618108u: goto label_618108;
        case 0x618110u: goto label_618110;
        default: break;
    }

    ctx->pc = 0x617fe0u;

    // 0x617fe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x617fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x617fe4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x617fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x617fe8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x617fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x617fec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x617fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x617ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617ff4: 0xc186060  jal         func_618180
    ctx->pc = 0x617FF4u;
    SET_GPR_U32(ctx, 31, 0x617FFCu);
    ctx->pc = 0x617FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617FF4u;
    // 0x617ff8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618180u, 0x617FF4u, 0x617FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617FFCu;
label_617ffc:
    // 0x617ffc: 0xc185f02  jal         func_617C08
    ctx->pc = 0x617FFCu;
    SET_GPR_U32(ctx, 31, 0x618004u);
    ctx->pc = 0x618000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617FFCu;
    // 0x618000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617C08u, 0x617FFCu, 0x618004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618004u;
label_618004:
    // 0x618004: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x618004u;
    {
        const bool branch_taken_0x618004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x618008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618004u;
        // 0x618008: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618004) {
            ctx->pc = 0x61808Cu;
            goto label_61808c;
        }
    }
    ctx->pc = 0x61800Cu;
    // 0x61800c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x61800cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x618010: 0xac302878  sw          $s0, 0x2878($at)
    ctx->pc = 0x618010u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x912878u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912878u, _value); } while (0);
    // 0x618014: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x618014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x618018: 0xa022287d  sb          $v0, 0x287D($at)
    ctx->pc = 0x618018u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91287Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91287Du, _value); } while (0);
    // 0x61801c: 0xc185f1c  jal         func_617C70
    ctx->pc = 0x61801Cu;
    SET_GPR_U32(ctx, 31, 0x618024u);
    ctx->pc = 0x618020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61801Cu;
    // 0x618020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617C70u, 0x61801Cu, 0x618024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618024u;
label_618024:
    // 0x618024: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x618024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x618028: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x618028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x61802c: 0xa022287c  sb          $v0, 0x287C($at)
    ctx->pc = 0x61802cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91287Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91287Cu, _value); } while (0);
    // 0x618030: 0x50600038  beql        $v1, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x618030u;
    {
        const bool branch_taken_0x618030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x618030) {
            ctx->pc = 0x618034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x618030u;
            // 0x618034: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x618114u;
            goto label_618114;
        }
    }
    ctx->pc = 0x618038u;
    // 0x618038: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x618038u;
    SET_GPR_U32(ctx, 31, 0x618040u);
    ctx->pc = 0x61803Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618038u;
    // 0x61803c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x618038u, 0x618040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618040u;
label_618040:
    // 0x618040: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x618040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x618044: 0xc164c26  jal         func_593098
    ctx->pc = 0x618044u;
    SET_GPR_U32(ctx, 31, 0x61804Cu);
    ctx->pc = 0x618048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618044u;
    // 0x618048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593098u, 0x618044u, 0x61804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61804Cu;
label_61804c:
    // 0x61804c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x61804Cu;
    SET_GPR_U32(ctx, 31, 0x618054u);
    ctx->pc = 0x618050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61804Cu;
    // 0x618050: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x61804Cu, 0x618054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618054u;
label_618054:
    // 0x618054: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x618054u;
    SET_GPR_U32(ctx, 31, 0x61805Cu);
    ctx->pc = 0x618058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618054u;
    // 0x618058: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x618054u, 0x61805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61805Cu;
label_61805c:
    // 0x61805c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x61805cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x618060: 0x5043002c  beql        $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x618060u;
    {
        const bool branch_taken_0x618060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x618060) {
            ctx->pc = 0x618064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x618060u;
            // 0x618064: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x618114u;
            goto label_618114;
        }
    }
    ctx->pc = 0x618068u;
    // 0x618068: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x618068u;
    SET_GPR_U32(ctx, 31, 0x618070u);
    ctx->pc = 0x61806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618068u;
    // 0x61806c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x618068u, 0x618070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618070u;
label_618070:
    // 0x618070: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x618070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x618074: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x618074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618078: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x618078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x61807c: 0xc148b0a  jal         func_522C28
    ctx->pc = 0x61807Cu;
    SET_GPR_U32(ctx, 31, 0x618084u);
    ctx->pc = 0x618080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61807Cu;
    // 0x618080: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C28u, 0x61807Cu, 0x618084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618084u;
label_618084:
    // 0x618084: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x618084u;
    {
        const bool branch_taken_0x618084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x618088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618084u;
        // 0x618088: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618084) {
            ctx->pc = 0x618114u;
            goto label_618114;
        }
    }
    ctx->pc = 0x61808Cu;
label_61808c:
    // 0x61808c: 0xc147480  jal         func_51D200
    ctx->pc = 0x61808Cu;
    SET_GPR_U32(ctx, 31, 0x618094u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x61808Cu, 0x618094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618094u;
label_618094:
    // 0x618094: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x618094u;
    SET_GPR_U32(ctx, 31, 0x61809Cu);
    ctx->pc = 0x618098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618094u;
    // 0x618098: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x618094u, 0x61809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61809Cu;
label_61809c:
    // 0x61809c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61809cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6180a0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x6180a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6180a4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x6180A4u;
    SET_GPR_U32(ctx, 31, 0x6180ACu);
    ctx->pc = 0x6180A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6180A4u;
    // 0x6180a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6180A4u, 0x6180ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6180ACu;
label_6180ac:
    // 0x6180ac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6180acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6180b0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x6180B0u;
    SET_GPR_U32(ctx, 31, 0x6180B8u);
    ctx->pc = 0x6180B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6180B0u;
    // 0x6180b4: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x6180B0u, 0x6180B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6180B8u;
label_6180b8:
    // 0x6180b8: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x6180B8u;
    {
        const bool branch_taken_0x6180b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6180b8) {
            ctx->pc = 0x6180BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6180B8u;
            // 0x6180bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x618114u;
            goto label_618114;
        }
    }
    ctx->pc = 0x6180C0u;
    // 0x6180c0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6180C0u;
    SET_GPR_U32(ctx, 31, 0x6180C8u);
    ctx->pc = 0x6180C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6180C0u;
    // 0x6180c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6180C0u, 0x6180C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6180C8u;
label_6180c8:
    // 0x6180c8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6180c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6180cc: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6180CCu;
    {
        const bool branch_taken_0x6180cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6180cc) {
            ctx->pc = 0x6180D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6180CCu;
            // 0x6180d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x618114u;
            goto label_618114;
        }
    }
    ctx->pc = 0x6180D4u;
    // 0x6180d4: 0x5220000f  beql        $s1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6180D4u;
    {
        const bool branch_taken_0x6180d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6180d4) {
            ctx->pc = 0x6180D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6180D4u;
            // 0x6180d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x618114u;
            goto label_618114;
        }
    }
    ctx->pc = 0x6180DCu;
    // 0x6180dc: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x6180DCu;
    {
        const bool branch_taken_0x6180dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6180E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6180DCu;
        // 0x6180e0: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6180dc) {
            ctx->pc = 0x618110u;
            goto label_618110;
        }
    }
    ctx->pc = 0x6180E4u;
    // 0x6180e4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x6180e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x6180e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6180e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6180ec: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6180ECu;
    SET_GPR_U32(ctx, 31, 0x6180F4u);
    ctx->pc = 0x6180F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6180ECu;
    // 0x6180f0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6180ECu, 0x6180F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6180F4u;
label_6180f4:
    // 0x6180f4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x6180f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6180f8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6180F8u;
    {
        const bool branch_taken_0x6180f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6180FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6180F8u;
        // 0x6180fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6180f8) {
            ctx->pc = 0x618114u;
            goto label_618114;
        }
    }
    ctx->pc = 0x618100u;
    // 0x618100: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x618100u;
    SET_GPR_U32(ctx, 31, 0x618108u);
    ctx->pc = 0x618104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618100u;
    // 0x618104: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x618100u, 0x618108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618108u;
label_618108:
    // 0x618108: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x618108u;
    SET_GPR_U32(ctx, 31, 0x618110u);
    ctx->pc = 0x61810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618108u;
    // 0x61810c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x618108u, 0x618110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618110u;
label_618110:
    // 0x618110: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x618110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_618114:
    // 0x618114: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x618114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x618118: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x618118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61811c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61811cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618120: 0x3e00008  jr          $ra
    ctx->pc = 0x618120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618120u;
        // 0x618124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618128u;
}
