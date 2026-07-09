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

// Function: FUN_006dbe70
// Address: 0x6dbe70 - 0x6dbfa0
void FUN_006dbe70_0x6dbe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dbe70_0x6dbe70");
#endif

    switch (ctx->pc) {
        case 0x6dbe9cu: goto label_6dbe9c;
        case 0x6dbeacu: goto label_6dbeac;
        case 0x6dbef4u: goto label_6dbef4;
        case 0x6dbf0cu: goto label_6dbf0c;
        case 0x6dbf14u: goto label_6dbf14;
        case 0x6dbf1cu: goto label_6dbf1c;
        case 0x6dbf34u: goto label_6dbf34;
        case 0x6dbf3cu: goto label_6dbf3c;
        case 0x6dbf44u: goto label_6dbf44;
        case 0x6dbf4cu: goto label_6dbf4c;
        case 0x6dbf70u: goto label_6dbf70;
        case 0x6dbf84u: goto label_6dbf84;
        default: break;
    }

    ctx->pc = 0x6dbe70u;

    // 0x6dbe70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6dbe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6dbe74: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6dbe74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6dbe78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6dbe78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6dbe7c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6dbe7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6dbe80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6dbe80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6dbe84: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x6dbe84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6dbe88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6dbe88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6dbe8c: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x6dbe8cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6dbe90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dbe90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dbe94: 0xc1f84ae  jal         func_7E12B8
    ctx->pc = 0x6DBE94u;
    SET_GPR_U32(ctx, 31, 0x6DBE9Cu);
    ctx->pc = 0x6DBE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBE94u;
    // 0x6dbe98: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E12B8u, 0x6DBE94u, 0x6DBE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBE9Cu;
label_6dbe9c:
    // 0x6dbe9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DBE9Cu;
    {
        const bool branch_taken_0x6dbe9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dbe9c) {
            ctx->pc = 0x6DBEACu;
            goto label_6dbeac;
        }
    }
    ctx->pc = 0x6DBEA4u;
    // 0x6dbea4: 0xc207d74  jal         func_81F5D0
    ctx->pc = 0x6DBEA4u;
    SET_GPR_U32(ctx, 31, 0x6DBEACu);
    ctx->pc = 0x81F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5D0u, 0x6DBEA4u, 0x6DBEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBEACu;
label_6dbeac:
    // 0x6dbeac: 0x12000029  beqz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6DBEACu;
    {
        const bool branch_taken_0x6dbeac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBEACu;
        // 0x6dbeb0: 0x8f83c1e8  lw          $v1, -0x3E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbeac) {
            ctx->pc = 0x6DBF54u;
            goto label_6dbf54;
        }
    }
    ctx->pc = 0x6DBEB4u;
    // 0x6dbeb4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6dbeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6dbeb8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x6dbeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x6dbebc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6dbebcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6dbec0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DBEC0u;
    {
        const bool branch_taken_0x6dbec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBEC0u;
        // 0x6dbec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbec0) {
            ctx->pc = 0x6DBED8u;
            goto label_6dbed8;
        }
    }
    ctx->pc = 0x6DBEC8u;
    // 0x6dbec8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x6dbec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6dbecc: 0xaf82c1e8  sw          $v0, -0x3E18($gp)
    ctx->pc = 0x6dbeccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951400), GPR_U32(ctx, 2));
    // 0x6dbed0: 0x8f83c1e8  lw          $v1, -0x3E18($gp)
    ctx->pc = 0x6dbed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951400)));
    // 0x6dbed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dbed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6dbed8:
    // 0x6dbed8: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6DBED8u;
    {
        const bool branch_taken_0x6dbed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DBEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBED8u;
        // 0x6dbedc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbed8) {
            ctx->pc = 0x6DBF88u;
            goto label_6dbf88;
        }
    }
    ctx->pc = 0x6DBEE0u;
    // 0x6dbee0: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6dbee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6dbee4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6dbee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbee8: 0x24844aa0  addiu       $a0, $a0, 0x4AA0
    ctx->pc = 0x6dbee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19104));
    // 0x6dbeec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DBEECu;
    SET_GPR_U32(ctx, 31, 0x6DBEF4u);
    ctx->pc = 0x6DBEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBEECu;
    // 0x6dbef0: 0x240600fe  addiu       $a2, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DBEECu, 0x6DBEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBEF4u;
label_6dbef4:
    // 0x6dbef4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6dbef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbef8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6dbef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbefc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6dbefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbf00: 0xa391c1ec  sb          $s1, -0x3E14($gp)
    ctx->pc = 0x6dbf00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951404), (uint8_t)GPR_U32(ctx, 17));
    // 0x6dbf04: 0xc1b044a  jal         func_6C1128
    ctx->pc = 0x6DBF04u;
    SET_GPR_U32(ctx, 31, 0x6DBF0Cu);
    ctx->pc = 0x6DBF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBF04u;
    // 0x6dbf08: 0xa392c1ed  sb          $s2, -0x3E13($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951405), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1128u, 0x6DBF04u, 0x6DBF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBF0Cu;
label_6dbf0c:
    // 0x6dbf0c: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x6DBF0Cu;
    SET_GPR_U32(ctx, 31, 0x6DBF14u);
    ctx->pc = 0x6DBF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBF0Cu;
    // 0x6dbf10: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x6DBF0Cu, 0x6DBF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBF14u;
label_6dbf14:
    // 0x6dbf14: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6DBF14u;
    SET_GPR_U32(ctx, 31, 0x6DBF1Cu);
    ctx->pc = 0x6DBF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBF14u;
    // 0x6dbf18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6DBF14u, 0x6DBF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBF1Cu;
label_6dbf1c:
    // 0x6dbf1c: 0x9786c1f0  lhu         $a2, -0x3E10($gp)
    ctx->pc = 0x6dbf1cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294951408)));
    // 0x6dbf20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6dbf20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbf24: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6dbf24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6dbf28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6dbf28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbf2c: 0xc1f922a  jal         func_7E48A8
    ctx->pc = 0x6DBF2Cu;
    SET_GPR_U32(ctx, 31, 0x6DBF34u);
    ctx->pc = 0x6DBF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBF2Cu;
    // 0x6dbf30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48A8u, 0x6DBF2Cu, 0x6DBF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBF34u;
label_6dbf34:
    // 0x6dbf34: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x6DBF34u;
    SET_GPR_U32(ctx, 31, 0x6DBF3Cu);
    ctx->pc = 0x6DBF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBF34u;
    // 0x6dbf38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x6DBF34u, 0x6DBF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBF3Cu;
label_6dbf3c:
    // 0x6dbf3c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6DBF3Cu;
    SET_GPR_U32(ctx, 31, 0x6DBF44u);
    ctx->pc = 0x6DBF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBF3Cu;
    // 0x6dbf40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6DBF3Cu, 0x6DBF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBF44u;
label_6dbf44:
    // 0x6dbf44: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x6DBF44u;
    SET_GPR_U32(ctx, 31, 0x6DBF4Cu);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x6DBF44u, 0x6DBF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBF4Cu;
label_6dbf4c:
    // 0x6dbf4c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6DBF4Cu;
    {
        const bool branch_taken_0x6dbf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBF4Cu;
        // 0x6dbf50: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbf4c) {
            ctx->pc = 0x6DBF88u;
            goto label_6dbf88;
        }
    }
    ctx->pc = 0x6DBF54u;
label_6dbf54:
    // 0x6dbf54: 0x8f82c1e8  lw          $v0, -0x3E18($gp)
    ctx->pc = 0x6dbf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951400)));
    // 0x6dbf58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DBF58u;
    {
        const bool branch_taken_0x6dbf58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBF58u;
        // 0x6dbf5c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbf58) {
            ctx->pc = 0x6DBF68u;
            goto label_6dbf68;
        }
    }
    ctx->pc = 0x6DBF60u;
    // 0x6dbf60: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DBF60u;
    {
        const bool branch_taken_0x6dbf60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DBF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBF60u;
        // 0x6dbf64: 0xaf82c1e8  sw          $v0, -0x3E18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294951400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbf60) {
            ctx->pc = 0x6DBF84u;
            goto label_6dbf84;
        }
    }
    ctx->pc = 0x6DBF68u;
label_6dbf68:
    // 0x6dbf68: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6DBF68u;
    SET_GPR_U32(ctx, 31, 0x6DBF70u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6DBF68u, 0x6DBF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBF70u;
label_6dbf70:
    // 0x6dbf70: 0x9786c1f0  lhu         $a2, -0x3E10($gp)
    ctx->pc = 0x6dbf70u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294951408)));
    // 0x6dbf74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6dbf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbf78: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6dbf78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6dbf7c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6DBF7Cu;
    SET_GPR_U32(ctx, 31, 0x6DBF84u);
    ctx->pc = 0x6DBF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBF7Cu;
    // 0x6dbf80: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6DBF7Cu, 0x6DBF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBF84u;
label_6dbf84:
    // 0x6dbf84: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6dbf84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6dbf88:
    // 0x6dbf88: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6dbf88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dbf8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6dbf8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dbf90: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6dbf90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dbf94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dbf94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dbf98: 0x3e00008  jr          $ra
    ctx->pc = 0x6DBF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DBF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBF98u;
        // 0x6dbf9c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DBF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DBFA0u;
}
