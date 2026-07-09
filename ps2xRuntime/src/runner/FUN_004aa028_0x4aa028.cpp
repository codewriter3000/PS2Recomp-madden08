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

// Function: FUN_004aa028
// Address: 0x4aa028 - 0x4aa270
void FUN_004aa028_0x4aa028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aa028_0x4aa028");
#endif

    switch (ctx->pc) {
        case 0x4aa054u: goto label_4aa054;
        case 0x4aa068u: goto label_4aa068;
        case 0x4aa070u: goto label_4aa070;
        case 0x4aa098u: goto label_4aa098;
        case 0x4aa0c8u: goto label_4aa0c8;
        case 0x4aa0e0u: goto label_4aa0e0;
        case 0x4aa0fcu: goto label_4aa0fc;
        case 0x4aa104u: goto label_4aa104;
        case 0x4aa140u: goto label_4aa140;
        case 0x4aa160u: goto label_4aa160;
        case 0x4aa174u: goto label_4aa174;
        case 0x4aa184u: goto label_4aa184;
        case 0x4aa1b8u: goto label_4aa1b8;
        case 0x4aa1c8u: goto label_4aa1c8;
        case 0x4aa1d8u: goto label_4aa1d8;
        case 0x4aa1e8u: goto label_4aa1e8;
        case 0x4aa200u: goto label_4aa200;
        case 0x4aa210u: goto label_4aa210;
        case 0x4aa220u: goto label_4aa220;
        case 0x4aa228u: goto label_4aa228;
        case 0x4aa238u: goto label_4aa238;
        default: break;
    }

    ctx->pc = 0x4aa028u;

    // 0x4aa028: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4aa028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4aa02c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4aa02cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4aa030: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4aa030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4aa034: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4aa034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4aa038: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4aa038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4aa03c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4aa03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4aa040: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4aa040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aa044: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4aa044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4aa048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4aa048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4aa04c: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4AA04Cu;
    SET_GPR_U32(ctx, 31, 0x4AA054u);
    ctx->pc = 0x4AA050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA04Cu;
    // 0x4aa050: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4AA04Cu, 0x4AA054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA054u;
label_4aa054:
    // 0x4aa054: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4aa054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aa058: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x4aa058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4aa05c: 0x263000ec  addiu       $s0, $s1, 0xEC
    ctx->pc = 0x4aa05cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 236));
    // 0x4aa060: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4AA060u;
    SET_GPR_U32(ctx, 31, 0x4AA068u);
    ctx->pc = 0x4AA064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA060u;
    // 0x4aa064: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4AA060u, 0x4AA068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA068u;
label_4aa068:
    // 0x4aa068: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4AA068u;
    {
        const bool branch_taken_0x4aa068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA068u;
        // 0x4aa06c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa068) {
            ctx->pc = 0x4AA074u;
            goto label_4aa074;
        }
    }
    ctx->pc = 0x4AA070u;
label_4aa070:
    // 0x4aa070: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4aa070u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4aa074:
    // 0x4aa074: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x4aa074u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x4aa078: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4aa078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4aa07c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4AA07Cu;
    {
        const bool branch_taken_0x4aa07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aa07c) {
            ctx->pc = 0x4AA080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AA07Cu;
            // 0x4aa080: 0x8e2301c4  lw          $v1, 0x1C4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AA0A8u;
            goto label_4aa0a8;
        }
    }
    ctx->pc = 0x4AA084u;
    // 0x4aa084: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4aa084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4aa088: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AA088u;
    {
        const bool branch_taken_0x4aa088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aa088) {
            ctx->pc = 0x4AA08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AA088u;
            // 0x4aa08c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AA0A4u;
            goto label_4aa0a4;
        }
    }
    ctx->pc = 0x4AA090u;
    // 0x4aa090: 0xc12a708  jal         func_4A9C20
    ctx->pc = 0x4AA090u;
    SET_GPR_U32(ctx, 31, 0x4AA098u);
    ctx->pc = 0x4AA094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA090u;
    // 0x4aa094: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9C20u, 0x4AA090u, 0x4AA098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA098u;
label_4aa098:
    // 0x4aa098: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x4AA098u;
    {
        const bool branch_taken_0x4aa098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4aa098) {
            ctx->pc = 0x4AA09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AA098u;
            // 0x4aa09c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AA070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4aa070;
        }
    }
    ctx->pc = 0x4AA0A0u;
    // 0x4aa0a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4aa0a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4aa0a4:
    // 0x4aa0a4: 0x8e2301c4  lw          $v1, 0x1C4($s1)
    ctx->pc = 0x4aa0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
label_4aa0a8:
    // 0x4aa0a8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4aa0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4aa0ac: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x4aa0acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x4aa0b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4aa0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4aa0b4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4aa0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4aa0b8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4AA0B8u;
    {
        const bool branch_taken_0x4aa0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA0B8u;
        // 0x4aa0bc: 0x3980b  movn        $s3, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa0b8) {
            ctx->pc = 0x4AA0FCu;
            goto label_4aa0fc;
        }
    }
    ctx->pc = 0x4AA0C0u;
    // 0x4aa0c0: 0xc14edf6  jal         func_53B7D8
    ctx->pc = 0x4AA0C0u;
    SET_GPR_U32(ctx, 31, 0x4AA0C8u);
    ctx->pc = 0x53B7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B7D8u, 0x4AA0C0u, 0x4AA0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA0C8u;
label_4aa0c8:
    // 0x4aa0c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AA0C8u;
    {
        const bool branch_taken_0x4aa0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4aa0c8) {
            ctx->pc = 0x4AA0D8u;
            goto label_4aa0d8;
        }
    }
    ctx->pc = 0x4AA0D0u;
    // 0x4aa0d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4AA0D0u;
    {
        const bool branch_taken_0x4aa0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA0D0u;
        // 0x4aa0d4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa0d0) {
            ctx->pc = 0x4AA0FCu;
            goto label_4aa0fc;
        }
    }
    ctx->pc = 0x4AA0D8u;
label_4aa0d8:
    // 0x4aa0d8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4AA0D8u;
    SET_GPR_U32(ctx, 31, 0x4AA0E0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4AA0D8u, 0x4AA0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA0E0u;
label_4aa0e0:
    // 0x4aa0e0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AA0E0u;
    {
        const bool branch_taken_0x4aa0e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA0E0u;
        // 0x4aa0e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa0e0) {
            ctx->pc = 0x4AA0FCu;
            goto label_4aa0fc;
        }
    }
    ctx->pc = 0x4AA0E8u;
    // 0x4aa0e8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4aa0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4aa0ec: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AA0ECu;
    {
        const bool branch_taken_0x4aa0ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4aa0ec) {
            ctx->pc = 0x4AA0FCu;
            goto label_4aa0fc;
        }
    }
    ctx->pc = 0x4AA0F4u;
    // 0x4aa0f4: 0xc1671ec  jal         func_59C7B0
    ctx->pc = 0x4AA0F4u;
    SET_GPR_U32(ctx, 31, 0x4AA0FCu);
    ctx->pc = 0x4AA0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA0F4u;
    // 0x4aa0f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C7B0u, 0x4AA0F4u, 0x4AA0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA0FCu;
label_4aa0fc:
    // 0x4aa0fc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4AA0FCu;
    SET_GPR_U32(ctx, 31, 0x4AA104u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4AA0FCu, 0x4AA104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA104u;
label_4aa104:
    // 0x4aa104: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4aa104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4aa108: 0x14430051  bne         $v0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x4AA108u;
    {
        const bool branch_taken_0x4aa108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AA10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA108u;
        // 0x4aa10c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa108) {
            ctx->pc = 0x4AA250u;
            goto label_4aa250;
        }
    }
    ctx->pc = 0x4AA110u;
    // 0x4aa110: 0x8e2400ec  lw          $a0, 0xEC($s1)
    ctx->pc = 0x4aa110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
    // 0x4aa114: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4AA114u;
    {
        const bool branch_taken_0x4aa114 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA114u;
        // 0x4aa118: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa114) {
            ctx->pc = 0x4AA190u;
            goto label_4aa190;
        }
    }
    ctx->pc = 0x4AA11Cu;
    // 0x4aa11c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4aa11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4aa120: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4AA120u;
    {
        const bool branch_taken_0x4aa120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4aa120) {
            ctx->pc = 0x4AA190u;
            goto label_4aa190;
        }
    }
    ctx->pc = 0x4AA128u;
    // 0x4aa128: 0x8e2201c4  lw          $v0, 0x1C4($s1)
    ctx->pc = 0x4aa128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
    // 0x4aa12c: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x4aa12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x4aa130: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4AA130u;
    {
        const bool branch_taken_0x4aa130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aa130) {
            ctx->pc = 0x4AA190u;
            goto label_4aa190;
        }
    }
    ctx->pc = 0x4AA138u;
    // 0x4aa138: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4AA138u;
    SET_GPR_U32(ctx, 31, 0x4AA140u);
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4AA138u, 0x4AA140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA140u;
label_4aa140:
    // 0x4aa140: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4AA140u;
    {
        const bool branch_taken_0x4aa140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA140u;
        // 0x4aa144: 0x3c054241  lui         $a1, 0x4241 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16961 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa140) {
            ctx->pc = 0x4AA190u;
            goto label_4aa190;
        }
    }
    ctx->pc = 0x4AA148u;
    // 0x4aa148: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x4aa148u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4aa14c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4aa14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aa150: 0x34a54c4c  ori         $a1, $a1, 0x4C4C
    ctx->pc = 0x4aa150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19532);
    // 0x4aa154: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4aa154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aa158: 0xc129842  jal         func_4A6108
    ctx->pc = 0x4AA158u;
    SET_GPR_U32(ctx, 31, 0x4AA160u);
    ctx->pc = 0x4AA15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA158u;
    // 0x4aa15c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6108u, 0x4AA158u, 0x4AA160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA160u;
label_4aa160:
    // 0x4aa160: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4aa160u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4aa164: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AA164u;
    {
        const bool branch_taken_0x4aa164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aa164) {
            ctx->pc = 0x4AA17Cu;
            goto label_4aa17c;
        }
    }
    ctx->pc = 0x4AA16Cu;
    // 0x4aa16c: 0xc158706  jal         func_561C18
    ctx->pc = 0x4AA16Cu;
    SET_GPR_U32(ctx, 31, 0x4AA174u);
    ctx->pc = 0x561C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C18u, 0x4AA16Cu, 0x4AA174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA174u;
label_4aa174:
    // 0x4aa174: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4AA174u;
    {
        const bool branch_taken_0x4aa174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA174u;
        // 0x4aa178: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa174) {
            ctx->pc = 0x4AA188u;
            goto label_4aa188;
        }
    }
    ctx->pc = 0x4AA17Cu;
label_4aa17c:
    // 0x4aa17c: 0xc158706  jal         func_561C18
    ctx->pc = 0x4AA17Cu;
    SET_GPR_U32(ctx, 31, 0x4AA184u);
    ctx->pc = 0x561C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C18u, 0x4AA17Cu, 0x4AA184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA184u;
label_4aa184:
    // 0x4aa184: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4aa184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_4aa188:
    // 0x4aa188: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4aa188u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4aa18c: 0x3980a  movz        $s3, $zero, $v1
    ctx->pc = 0x4aa18cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_4aa190:
    // 0x4aa190: 0x1260002f  beqz        $s3, . + 4 + (0x2F << 2)
    ctx->pc = 0x4AA190u;
    {
        const bool branch_taken_0x4aa190 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA190u;
        // 0x4aa194: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa190) {
            ctx->pc = 0x4AA250u;
            goto label_4aa250;
        }
    }
    ctx->pc = 0x4AA198u;
    // 0x4aa198: 0x922401d0  lbu         $a0, 0x1D0($s1)
    ctx->pc = 0x4aa198u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4aa19c: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x4aa19cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x4aa1a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AA1A0u;
    {
        const bool branch_taken_0x4aa1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aa1a0) {
            ctx->pc = 0x4AA1B0u;
            goto label_4aa1b0;
        }
    }
    ctx->pc = 0x4AA1A8u;
    // 0x4aa1a8: 0x4810029  bgez        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4AA1A8u;
    {
        const bool branch_taken_0x4aa1a8 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x4AA1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA1A8u;
        // 0x4aa1ac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa1a8) {
            ctx->pc = 0x4AA250u;
            goto label_4aa250;
        }
    }
    ctx->pc = 0x4AA1B0u;
label_4aa1b0:
    // 0x4aa1b0: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x4AA1B0u;
    SET_GPR_U32(ctx, 31, 0x4AA1B8u);
    ctx->pc = 0x4AA1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA1B0u;
    // 0x4aa1b4: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x4AA1B0u, 0x4AA1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA1B8u;
label_4aa1b8:
    // 0x4aa1b8: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4AA1B8u;
    {
        const bool branch_taken_0x4aa1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA1B8u;
        // 0x4aa1bc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa1b8) {
            ctx->pc = 0x4AA250u;
            goto label_4aa250;
        }
    }
    ctx->pc = 0x4AA1C0u;
    // 0x4aa1c0: 0xc184fc6  jal         func_613F18
    ctx->pc = 0x4AA1C0u;
    SET_GPR_U32(ctx, 31, 0x4AA1C8u);
    ctx->pc = 0x613F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613F18u, 0x4AA1C0u, 0x4AA1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA1C8u;
label_4aa1c8:
    // 0x4aa1c8: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4AA1C8u;
    {
        const bool branch_taken_0x4aa1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA1C8u;
        // 0x4aa1cc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa1c8) {
            ctx->pc = 0x4AA250u;
            goto label_4aa250;
        }
    }
    ctx->pc = 0x4AA1D0u;
    // 0x4aa1d0: 0xc18509e  jal         func_614278
    ctx->pc = 0x4AA1D0u;
    SET_GPR_U32(ctx, 31, 0x4AA1D8u);
    ctx->pc = 0x614278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614278u, 0x4AA1D0u, 0x4AA1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA1D8u;
label_4aa1d8:
    // 0x4aa1d8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4AA1D8u;
    {
        const bool branch_taken_0x4aa1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AA1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA1D8u;
        // 0x4aa1dc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa1d8) {
            ctx->pc = 0x4AA250u;
            goto label_4aa250;
        }
    }
    ctx->pc = 0x4AA1E0u;
    // 0x4aa1e0: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x4AA1E0u;
    SET_GPR_U32(ctx, 31, 0x4AA1E8u);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x4AA1E0u, 0x4AA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA1E8u;
label_4aa1e8:
    // 0x4aa1e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4aa1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4aa1ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4aa1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4aa1f0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4AA1F0u;
    {
        const bool branch_taken_0x4aa1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA1F0u;
        // 0x4aa1f4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa1f0) {
            ctx->pc = 0x4AA250u;
            goto label_4aa250;
        }
    }
    ctx->pc = 0x4AA1F8u;
    // 0x4aa1f8: 0xc158662  jal         func_561988
    ctx->pc = 0x4AA1F8u;
    SET_GPR_U32(ctx, 31, 0x4AA200u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x4AA1F8u, 0x4AA200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA200u;
label_4aa200:
    // 0x4aa200: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4AA200u;
    {
        const bool branch_taken_0x4aa200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aa200) {
            ctx->pc = 0x4AA204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AA200u;
            // 0x4aa204: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AA24Cu;
            goto label_4aa24c;
        }
    }
    ctx->pc = 0x4AA208u;
    // 0x4aa208: 0xc157e80  jal         func_55FA00
    ctx->pc = 0x4AA208u;
    SET_GPR_U32(ctx, 31, 0x4AA210u);
    ctx->pc = 0x55FA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FA00u, 0x4AA208u, 0x4AA210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA210u;
label_4aa210:
    // 0x4aa210: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4AA210u;
    {
        const bool branch_taken_0x4aa210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA210u;
        // 0x4aa214: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa210) {
            ctx->pc = 0x4AA250u;
            goto label_4aa250;
        }
    }
    ctx->pc = 0x4AA218u;
    // 0x4aa218: 0xc158712  jal         func_561C48
    ctx->pc = 0x4AA218u;
    SET_GPR_U32(ctx, 31, 0x4AA220u);
    ctx->pc = 0x561C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C48u, 0x4AA218u, 0x4AA220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA220u;
label_4aa220:
    // 0x4aa220: 0xc158706  jal         func_561C18
    ctx->pc = 0x4AA220u;
    SET_GPR_U32(ctx, 31, 0x4AA228u);
    ctx->pc = 0x4AA224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA220u;
    // 0x4aa224: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C18u, 0x4AA220u, 0x4AA228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA228u;
label_4aa228:
    // 0x4aa228: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x4aa228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x4aa22c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4aa22cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4aa230: 0xc15873a  jal         func_561CE8
    ctx->pc = 0x4AA230u;
    SET_GPR_U32(ctx, 31, 0x4AA238u);
    ctx->pc = 0x4AA234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AA230u;
    // 0x4aa234: 0x3980a  movz        $s3, $zero, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561CE8u, 0x4AA230u, 0x4AA238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AA238u;
label_4aa238:
    // 0x4aa238: 0x2610fffe  addiu       $s0, $s0, -0x2
    ctx->pc = 0x4aa238u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x4aa23c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4aa23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4aa240: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x4aa240u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4aa244: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x4aa244u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x4aa248: 0x3980a  movz        $s3, $zero, $v1
    ctx->pc = 0x4aa248u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_4aa24c:
    // 0x4aa24c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4aa24cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4aa250:
    // 0x4aa250: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4aa250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4aa254: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4aa254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4aa258: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4aa258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4aa25c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4aa25cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4aa260: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4aa260u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4aa264: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4aa264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4aa268: 0x3e00008  jr          $ra
    ctx->pc = 0x4AA268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AA26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA268u;
        // 0x4aa26c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AA268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AA270u;
}
