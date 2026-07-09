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

// Function: FUN_0025fcb8
// Address: 0x25fcb8 - 0x25fdf8
void FUN_0025fcb8_0x25fcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025fcb8_0x25fcb8");
#endif

    switch (ctx->pc) {
        case 0x25fcdcu: goto label_25fcdc;
        case 0x25fce8u: goto label_25fce8;
        case 0x25fd00u: goto label_25fd00;
        case 0x25fd08u: goto label_25fd08;
        case 0x25fd24u: goto label_25fd24;
        case 0x25fd4cu: goto label_25fd4c;
        case 0x25fd64u: goto label_25fd64;
        case 0x25fda0u: goto label_25fda0;
        case 0x25fdb8u: goto label_25fdb8;
        case 0x25fdd8u: goto label_25fdd8;
        default: break;
    }

    ctx->pc = 0x25fcb8u;

    // 0x25fcb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25fcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25fcbc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25fcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25fcc0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25fcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25fcc4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25fcc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fcc8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25fcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25fccc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x25fcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x25fcd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25fcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25fcd4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x25FCD4u;
    SET_GPR_U32(ctx, 31, 0x25FCDCu);
    ctx->pc = 0x25FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FCD4u;
    // 0x25fcd8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x25FCD4u, 0x25FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FCDCu;
label_25fcdc:
    // 0x25fcdc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x25fcdcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25fce0: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x25FCE0u;
    SET_GPR_U32(ctx, 31, 0x25FCE8u);
    ctx->pc = 0x25FCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FCE0u;
    // 0x25fce4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x25FCE0u, 0x25FCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FCE8u;
label_25fce8:
    // 0x25fce8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x25fce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x25fcec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x25fcecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fcf0: 0x24a582a0  addiu       $a1, $a1, -0x7D60
    ctx->pc = 0x25fcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935200));
    // 0x25fcf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25fcf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fcf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25FCF8u;
    SET_GPR_U32(ctx, 31, 0x25FD00u);
    ctx->pc = 0x25FCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FCF8u;
    // 0x25fcfc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25FCF8u, 0x25FD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD00u;
label_25fd00:
    // 0x25fd00: 0xc1b814e  jal         func_6E0538
    ctx->pc = 0x25FD00u;
    SET_GPR_U32(ctx, 31, 0x25FD08u);
    ctx->pc = 0x25FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD00u;
    // 0x25fd04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0538u, 0x25FD00u, 0x25FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD08u;
label_25fd08:
    // 0x25fd08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25fd08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fd0c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x25fd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25fd10: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x25FD10u;
    {
        const bool branch_taken_0x25fd10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD10u;
        // 0x25fd14: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd10) {
            ctx->pc = 0x25FD6Cu;
            goto label_25fd6c;
        }
    }
    ctx->pc = 0x25FD18u;
    // 0x25fd18: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x25fd18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fd1c: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x25FD1Cu;
    SET_GPR_U32(ctx, 31, 0x25FD24u);
    ctx->pc = 0x25FD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD1Cu;
    // 0x25fd20: 0x248483d0  addiu       $a0, $a0, -0x7C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x25FD1Cu, 0x25FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD24u;
label_25fd24:
    // 0x25fd24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25fd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25fd28: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FD28u;
    {
        const bool branch_taken_0x25fd28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD28u;
        // 0x25fd2c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd28) {
            ctx->pc = 0x25FD40u;
            goto label_25fd40;
        }
    }
    ctx->pc = 0x25FD30u;
    // 0x25fd30: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25FD30u;
    {
        const bool branch_taken_0x25fd30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD30u;
        // 0x25fd34: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd30) {
            ctx->pc = 0x25FD40u;
            goto label_25fd40;
        }
    }
    ctx->pc = 0x25FD38u;
    // 0x25fd38: 0x16020028  bne         $s0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x25FD38u;
    {
        const bool branch_taken_0x25fd38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x25FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD38u;
        // 0x25fd3c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd38) {
            ctx->pc = 0x25FDDCu;
            goto label_25fddc;
        }
    }
    ctx->pc = 0x25FD40u;
label_25fd40:
    // 0x25fd40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25fd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fd44: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x25FD44u;
    SET_GPR_U32(ctx, 31, 0x25FD4Cu);
    ctx->pc = 0x25FD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD44u;
    // 0x25fd48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x25FD44u, 0x25FD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD4Cu;
label_25fd4c:
    // 0x25fd4c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x25fd4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fd50: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x25FD50u;
    {
        const bool branch_taken_0x25fd50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD50u;
        // 0x25fd54: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd50) {
            ctx->pc = 0x25FDDCu;
            goto label_25fddc;
        }
    }
    ctx->pc = 0x25FD58u;
    // 0x25fd58: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x25fd58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x25fd5c: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x25FD5Cu;
    SET_GPR_U32(ctx, 31, 0x25FD64u);
    ctx->pc = 0x25FD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD5Cu;
    // 0x25fd60: 0x24848408  addiu       $a0, $a0, -0x7BF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x25FD5Cu, 0x25FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD64u;
label_25fd64:
    // 0x25fd64: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x25FD64u;
    {
        const bool branch_taken_0x25fd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD64u;
        // 0x25fd68: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd64) {
            ctx->pc = 0x25FDDCu;
            goto label_25fddc;
        }
    }
    ctx->pc = 0x25FD6Cu;
label_25fd6c:
    // 0x25fd6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25fd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25fd70: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25FD70u;
    {
        const bool branch_taken_0x25fd70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD70u;
        // 0x25fd74: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd70) {
            ctx->pc = 0x25FD98u;
            goto label_25fd98;
        }
    }
    ctx->pc = 0x25FD78u;
    // 0x25fd78: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25FD78u;
    {
        const bool branch_taken_0x25fd78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD78u;
        // 0x25fd7c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd78) {
            ctx->pc = 0x25FD98u;
            goto label_25fd98;
        }
    }
    ctx->pc = 0x25FD80u;
    // 0x25fd80: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FD80u;
    {
        const bool branch_taken_0x25fd80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD80u;
        // 0x25fd84: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd80) {
            ctx->pc = 0x25FD98u;
            goto label_25fd98;
        }
    }
    ctx->pc = 0x25FD88u;
    // 0x25fd88: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25FD88u;
    {
        const bool branch_taken_0x25fd88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD88u;
        // 0x25fd8c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd88) {
            ctx->pc = 0x25FD98u;
            goto label_25fd98;
        }
    }
    ctx->pc = 0x25FD90u;
    // 0x25fd90: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x25FD90u;
    {
        const bool branch_taken_0x25fd90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x25FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD90u;
        // 0x25fd94: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd90) {
            ctx->pc = 0x25FDDCu;
            goto label_25fddc;
        }
    }
    ctx->pc = 0x25FD98u;
label_25fd98:
    // 0x25fd98: 0xc1b2ec0  jal         func_6CBB00
    ctx->pc = 0x25FD98u;
    SET_GPR_U32(ctx, 31, 0x25FDA0u);
    ctx->pc = 0x25FD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD98u;
    // 0x25fd9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBB00u, 0x25FD98u, 0x25FDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FDA0u;
label_25fda0:
    // 0x25fda0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25FDA0u;
    {
        const bool branch_taken_0x25fda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDA0u;
        // 0x25fda4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fda0) {
            ctx->pc = 0x25FDD8u;
            goto label_25fdd8;
        }
    }
    ctx->pc = 0x25FDA8u;
    // 0x25fda8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25fda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fdac: 0x24a58428  addiu       $a1, $a1, -0x7BD8
    ctx->pc = 0x25fdacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935592));
    // 0x25fdb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25FDB0u;
    SET_GPR_U32(ctx, 31, 0x25FDB8u);
    ctx->pc = 0x25FDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FDB0u;
    // 0x25fdb4: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25FDB0u, 0x25FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FDB8u;
label_25fdb8:
    // 0x25fdb8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x25fdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25fdbc: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x25fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x25fdc0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25FDC0u;
    {
        const bool branch_taken_0x25fdc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDC0u;
        // 0x25fdc4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fdc0) {
            ctx->pc = 0x25FDDCu;
            goto label_25fddc;
        }
    }
    ctx->pc = 0x25FDC8u;
    // 0x25fdc8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x25fdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x25fdcc: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x25fdccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25fdd0: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x25FDD0u;
    SET_GPR_U32(ctx, 31, 0x25FDD8u);
    ctx->pc = 0x25FDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FDD0u;
    // 0x25fdd4: 0x24848450  addiu       $a0, $a0, -0x7BB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x25FDD0u, 0x25FDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FDD8u;
label_25fdd8:
    // 0x25fdd8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x25fdd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25fddc:
    // 0x25fddc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25fddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25fde0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25fde0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25fde4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25fde4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25fde8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x25fde8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25fdec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25fdecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25fdf0: 0x3e00008  jr          $ra
    ctx->pc = 0x25FDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDF0u;
        // 0x25fdf4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FDF8u;
}
