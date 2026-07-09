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

// Function: sub_006FEE00
// Address: 0x6fee00 - 0x6ff250
void sub_006FEE00_0x6fee00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FEE00_0x6fee00");
#endif

    switch (ctx->pc) {
        case 0x6fee98u: goto label_6fee98;
        case 0x6feea8u: goto label_6feea8;
        case 0x6feeecu: goto label_6feeec;
        case 0x6fef94u: goto label_6fef94;
        case 0x6fefb8u: goto label_6fefb8;
        case 0x6fefe0u: goto label_6fefe0;
        case 0x6feff0u: goto label_6feff0;
        case 0x6ff0c0u: goto label_6ff0c0;
        case 0x6ff0e0u: goto label_6ff0e0;
        case 0x6ff1c0u: goto label_6ff1c0;
        case 0x6ff224u: goto label_6ff224;
        case 0x6ff234u: goto label_6ff234;
        default: break;
    }

    ctx->pc = 0x6fee00u;

    // 0x6fee00: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x6fee00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x6fee04: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6fee04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6fee08: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x6fee08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x6fee0c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x6fee0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6fee10: 0x9462e1a0  lhu         $v0, -0x1E60($v1)
    ctx->pc = 0x6fee10u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86E1A0u));
    // 0x6fee14: 0x2474e1a0  addiu       $s4, $v1, -0x1E60
    ctx->pc = 0x6fee14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959520));
    // 0x6fee18: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x6fee18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x6fee1c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x6fee1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x6fee20: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x6fee20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x6fee24: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x6fee24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x6fee28: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x6fee28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x6fee2c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x6fee2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x6fee30: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x6fee30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x6fee34: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x6fee34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x6fee38: 0x1044003f  beq         $v0, $a0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6FEE38u;
    {
        const bool branch_taken_0x6fee38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEE38u;
        // 0x6fee3c: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fee38) {
            ctx->pc = 0x6FEF38u;
            goto label_6fef38;
        }
    }
    ctx->pc = 0x6FEE40u;
    // 0x6fee40: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x6fee40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x6fee44: 0x1044003c  beq         $v0, $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6FEE44u;
    {
        const bool branch_taken_0x6fee44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FEE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEE44u;
        // 0x6fee48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fee44) {
            ctx->pc = 0x6FEF38u;
            goto label_6fef38;
        }
    }
    ctx->pc = 0x6FEE4Cu;
    // 0x6fee4c: 0x92960005  lbu         $s6, 0x5($s4)
    ctx->pc = 0x6fee4cu;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x6fee50: 0x9465e1a0  lhu         $a1, -0x1E60($v1)
    ctx->pc = 0x6fee50u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294959520)));
    // 0x6fee54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fee54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fee58: 0x24508370  addiu       $s0, $v0, -0x7C90
    ctx->pc = 0x6fee58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935408));
    // 0x6fee5c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6fee5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6fee60: 0x2463e188  addiu       $v1, $v1, -0x1E78
    ctx->pc = 0x6fee60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959496));
    // 0x6fee64: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x6fee64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x6fee68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fee68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fee6c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x6fee6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x6fee70: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x6fee70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x6fee74: 0x27be0038  addiu       $fp, $sp, 0x38
    ctx->pc = 0x6fee74u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x6fee78: 0x27a20034  addiu       $v0, $sp, 0x34
    ctx->pc = 0x6fee78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x6fee7c: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x6fee7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x6fee80: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x6fee80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x6fee84: 0x27b7003c  addiu       $s7, $sp, 0x3C
    ctx->pc = 0x6fee84u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x6fee88: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x6fee88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6fee8c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x6fee8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6fee90: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x6fee90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fee94: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x6fee94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_6fee98:
    // 0x6fee98: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6fee98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6fee9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fee9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6feea0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FEEA0u;
    SET_GPR_U32(ctx, 31, 0x6FEEA8u);
    ctx->pc = 0x6FEEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEEA0u;
    // 0x6feea4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FEEA0u, 0x6FEEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEEA8u;
label_6feea8:
    // 0x6feea8: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x6feea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6feeac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6feeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6feeb0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6feeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6feeb4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6feeb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6feeb8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6feeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6feebc: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x6feebcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6feec0: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6feec0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6feec4: 0x8fa90044  lw          $t1, 0x44($sp)
    ctx->pc = 0x6feec4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6feec8: 0x24c53348  addiu       $a1, $a2, 0x3348
    ctx->pc = 0x6feec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x6feecc: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x6feeccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6feed0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6feed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6feed4: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x6feed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x6feed8: 0xafb70008  sw          $s7, 0x8($sp)
    ctx->pc = 0x6feed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
    // 0x6feedc: 0x8c6a0008  lw          $t2, 0x8($v1)
    ctx->pc = 0x6feedcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6feee0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x6feee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6feee4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FEEE4u;
    SET_GPR_U32(ctx, 31, 0x6FEEECu);
    ctx->pc = 0x6FEEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEEE4u;
    // 0x6feee8: 0x8c680004  lw          $t0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FEEE4u, 0x6FEEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEEECu;
label_6feeec:
    // 0x6feeec: 0x92830004  lbu         $v1, 0x4($s4)
    ctx->pc = 0x6feeecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x6feef0: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x6feef0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x6feef4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x6feef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x6feef8: 0xae22fff8  sw          $v0, -0x8($s1)
    ctx->pc = 0x6feef8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294967288), GPR_U32(ctx, 2));
    // 0x6feefc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6feefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fef00: 0x16c20003  bne         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FEF00u;
    {
        const bool branch_taken_0x6fef00 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FEF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEF00u;
        // 0x6fef04: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fef00) {
            ctx->pc = 0x6FEF10u;
            goto label_6fef10;
        }
    }
    ctx->pc = 0x6FEF08u;
    // 0x6fef08: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x6fef08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x6fef0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6fef10:
    // 0x6fef10: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6fef10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6fef14: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x6fef14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6fef18: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x6fef18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6fef1c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x6fef1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6fef20: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x6fef20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x6fef24: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x6fef24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x6fef28: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x6fef28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x6fef2c: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x6fef2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x6fef30: 0x6a1ffd9  bgez        $s5, . + 4 + (-0x27 << 2)
    ctx->pc = 0x6FEF30u;
    {
        const bool branch_taken_0x6fef30 = (GPR_S32(ctx, 21) >= 0);
        ctx->pc = 0x6FEF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEF30u;
        // 0x6fef34: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fef30) {
            ctx->pc = 0x6FEE98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fee98;
        }
    }
    ctx->pc = 0x6FEF38u;
label_6fef38:
    // 0x6fef38: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x6fef38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6fef3c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x6fef3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6fef40: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x6fef40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6fef44: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x6fef44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6fef48: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x6fef48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6fef4c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x6fef4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6fef50: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x6fef50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6fef54: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x6fef54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6fef58: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x6fef58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fef5c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6fef5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fef60: 0x3e00008  jr          $ra
    ctx->pc = 0x6FEF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEF60u;
        // 0x6fef64: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEF68u;
    // 0x6fef68: 0xaf80c858  sw          $zero, -0x37A8($gp)
    ctx->pc = 0x6fef68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953048), GPR_U32(ctx, 0));
    // 0x6fef6c: 0xaf80c850  sw          $zero, -0x37B0($gp)
    ctx->pc = 0x6fef6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953040), GPR_U32(ctx, 0));
    // 0x6fef70: 0xaf80c854  sw          $zero, -0x37AC($gp)
    ctx->pc = 0x6fef70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953044), GPR_U32(ctx, 0));
    // 0x6fef74: 0x3e00008  jr          $ra
    ctx->pc = 0x6FEF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEF74u;
        // 0x6fef78: 0xaf80c85c  sw          $zero, -0x37A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953052), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEF7Cu;
    // 0x6fef7c: 0x0  nop
    ctx->pc = 0x6fef7cu;
    // NOP
    // 0x6fef80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fef80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fef84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fef84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fef88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fef88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fef8c: 0xc17843a  jal         func_5E10E8
    ctx->pc = 0x6FEF8Cu;
    SET_GPR_U32(ctx, 31, 0x6FEF94u);
    ctx->pc = 0x6FEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEF8Cu;
    // 0x6fef90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10E8u, 0x6FEF8Cu, 0x6FEF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEF94u;
label_6fef94:
    // 0x6fef94: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FEF94u;
    {
        const bool branch_taken_0x6fef94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fef94) {
            ctx->pc = 0x6FEF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FEF94u;
            // 0x6fef98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FEFBCu;
            goto label_6fefbc;
        }
    }
    ctx->pc = 0x6FEF9Cu;
    // 0x6fef9c: 0x8f83c85c  lw          $v1, -0x37A4($gp)
    ctx->pc = 0x6fef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953052)));
    // 0x6fefa0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x6fefa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6fefa4: 0x8f82c854  lw          $v0, -0x37AC($gp)
    ctx->pc = 0x6fefa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953044)));
    // 0x6fefa8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6fefa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fefac: 0xaf83c858  sw          $v1, -0x37A8($gp)
    ctx->pc = 0x6fefacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953048), GPR_U32(ctx, 3));
    // 0x6fefb0: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FEFB0u;
    SET_GPR_U32(ctx, 31, 0x6FEFB8u);
    ctx->pc = 0x6FEFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEFB0u;
    // 0x6fefb4: 0xaf82c850  sw          $v0, -0x37B0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953040), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FEFB0u, 0x6FEFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEFB8u;
label_6fefb8:
    // 0x6fefb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fefb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fefbc:
    // 0x6fefbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fefbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fefc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fefc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fefc4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FEFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEFC4u;
        // 0x6fefc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEFCCu;
    // 0x6fefcc: 0x0  nop
    ctx->pc = 0x6fefccu;
    // NOP
    // 0x6fefd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fefd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fefd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fefd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fefd8: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FEFD8u;
    SET_GPR_U32(ctx, 31, 0x6FEFE0u);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FEFD8u, 0x6FEFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEFE0u;
label_6fefe0:
    // 0x6fefe0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6FEFE0u;
    {
        const bool branch_taken_0x6fefe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FEFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEFE0u;
        // 0x6fefe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fefe0) {
            ctx->pc = 0x6FF0A0u;
            goto label_6ff0a0;
        }
    }
    ctx->pc = 0x6FEFE8u;
    // 0x6fefe8: 0xc1bfcac  jal         func_6FF2B0
    ctx->pc = 0x6FEFE8u;
    SET_GPR_U32(ctx, 31, 0x6FEFF0u);
    ctx->pc = 0x6FF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF2B0u, 0x6FEFE8u, 0x6FEFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEFF0u;
label_6feff0:
    // 0x6feff0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6feff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6feff4: 0x8f84c850  lw          $a0, -0x37B0($gp)
    ctx->pc = 0x6feff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953040)));
    // 0x6feff8: 0x244283a8  addiu       $v0, $v0, -0x7C58
    ctx->pc = 0x6feff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935464));
    // 0x6feffc: 0x8f83c858  lw          $v1, -0x37A8($gp)
    ctx->pc = 0x6feffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953048)));
    // 0x6ff000: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6ff000u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9383B0u));
    // 0x6ff004: 0x8c480014  lw          $t0, 0x14($v0)
    ctx->pc = 0x6ff004u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x9383BCu));
    // 0x6ff008: 0xe42823  subu        $a1, $a3, $a0
    ctx->pc = 0x6ff008u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x6ff00c: 0x28a20079  slti        $v0, $a1, 0x79
    ctx->pc = 0x6ff00cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x6ff010: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6FF010u;
    {
        const bool branch_taken_0x6ff010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF010u;
        // 0x6ff014: 0x1033023  subu        $a2, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff010) {
            ctx->pc = 0x6FF09Cu;
            goto label_6ff09c;
        }
    }
    ctx->pc = 0x6FF018u;
    // 0x6ff018: 0x28c20079  slti        $v0, $a2, 0x79
    ctx->pc = 0x6ff018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x6ff01c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6FF01Cu;
    {
        const bool branch_taken_0x6ff01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF01Cu;
        // 0x6ff020: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff01c) {
            ctx->pc = 0x6FF0A0u;
            goto label_6ff0a0;
        }
    }
    ctx->pc = 0x6FF024u;
    // 0x6ff024: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6ff024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6ff028: 0x8f82c854  lw          $v0, -0x37AC($gp)
    ctx->pc = 0x6ff028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953044)));
    // 0x6ff02c: 0x8f84c85c  lw          $a0, -0x37A4($gp)
    ctx->pc = 0x6ff02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953052)));
    // 0x6ff030: 0x246300f0  addiu       $v1, $v1, 0xF0
    ctx->pc = 0x6ff030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
    // 0x6ff034: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6ff034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6ff038: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6ff038u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6ff03c: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6FF03Cu;
    {
        const bool branch_taken_0x6ff03c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF03Cu;
        // 0x6ff040: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff03c) {
            ctx->pc = 0x6FF09Cu;
            goto label_6ff09c;
        }
    }
    ctx->pc = 0x6FF044u;
    // 0x6ff044: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6ff044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6ff048: 0xc31018  mult        $v0, $a2, $v1
    ctx->pc = 0x6ff048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ff04c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FF04Cu;
    {
        const bool branch_taken_0x6ff04c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ff04c) {
            ctx->pc = 0x6FF050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF04Cu;
            // 0x6ff050: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF054u;
            goto label_6ff054;
        }
    }
    ctx->pc = 0x6FF054u;
label_6ff054:
    // 0x6ff054: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6ff054u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ff058: 0x1012  mflo        $v0
    ctx->pc = 0x6ff058u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6ff05c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6ff05cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6ff060: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6FF060u;
    {
        const bool branch_taken_0x6ff060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ff060) {
            ctx->pc = 0x6FF064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF060u;
            // 0x6ff064: 0xaf87c854  sw          $a3, -0x37AC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953044), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF090u;
            goto label_6ff090;
        }
    }
    ctx->pc = 0x6FF068u;
    // 0x6ff068: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x6ff068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ff06c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6ff06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6ff070: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FF070u;
    {
        const bool branch_taken_0x6ff070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ff070) {
            ctx->pc = 0x6FF074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF070u;
            // 0x6ff074: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF078u;
            goto label_6ff078;
        }
    }
    ctx->pc = 0x6FF078u;
label_6ff078:
    // 0x6ff078: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6ff078u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ff07c: 0x1012  mflo        $v0
    ctx->pc = 0x6ff07cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6ff080: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x6ff080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6ff084: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FF084u;
    {
        const bool branch_taken_0x6ff084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF084u;
        // 0x6ff088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff084) {
            ctx->pc = 0x6FF0A0u;
            goto label_6ff0a0;
        }
    }
    ctx->pc = 0x6FF08Cu;
    // 0x6ff08c: 0xaf87c854  sw          $a3, -0x37AC($gp)
    ctx->pc = 0x6ff08cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953044), GPR_U32(ctx, 7));
label_6ff090:
    // 0x6ff090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ff090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ff094: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FF094u;
    {
        const bool branch_taken_0x6ff094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF094u;
        // 0x6ff098: 0xaf88c85c  sw          $t0, -0x37A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953052), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff094) {
            ctx->pc = 0x6FF0A0u;
            goto label_6ff0a0;
        }
    }
    ctx->pc = 0x6FF09Cu;
label_6ff09c:
    // 0x6ff09c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6ff09cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ff0a0:
    // 0x6ff0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF0A4u;
        // 0x6ff0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF0ACu;
    // 0x6ff0ac: 0x0  nop
    ctx->pc = 0x6ff0acu;
    // NOP
    // 0x6ff0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ff0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ff0b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ff0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ff0b8: 0xc1bfcac  jal         func_6FF2B0
    ctx->pc = 0x6FF0B8u;
    SET_GPR_U32(ctx, 31, 0x6FF0C0u);
    ctx->pc = 0x6FF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF2B0u, 0x6FF0B8u, 0x6FF0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF0C0u;
label_6ff0c0:
    // 0x6ff0c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff0c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF0C4u;
        // 0x6ff0c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF0CCu;
    // 0x6ff0cc: 0x0  nop
    ctx->pc = 0x6ff0ccu;
    // NOP
    // 0x6ff0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ff0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ff0d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ff0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ff0d8: 0xc1bfc94  jal         func_6FF250
    ctx->pc = 0x6FF0D8u;
    SET_GPR_U32(ctx, 31, 0x6FF0E0u);
    ctx->pc = 0x6FF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF250u, 0x6FF0D8u, 0x6FF0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF0E0u;
label_6ff0e0:
    // 0x6ff0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF0E4u;
        // 0x6ff0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF0ECu;
    // 0x6ff0ec: 0x0  nop
    ctx->pc = 0x6ff0ecu;
    // NOP
    // 0x6ff0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF0F0u;
        // 0x6ff0f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF0F8u;
    // 0x6ff0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF0F8u;
        // 0x6ff0fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF100u;
    // 0x6ff100: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF108u;
    // 0x6ff108: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ff108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ff10c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6ff10cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ff110: 0x2445e1e8  addiu       $a1, $v0, -0x1E18
    ctx->pc = 0x6ff110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959592));
    // 0x6ff114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ff114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ff118: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FF118u;
    {
        const bool branch_taken_0x6ff118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF118u;
        // 0x6ff11c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff118) {
            ctx->pc = 0x6FF13Cu;
            goto label_6ff13c;
        }
    }
    ctx->pc = 0x6FF120u;
    // 0x6ff120: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6ff120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ff124: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FF124u;
    {
        const bool branch_taken_0x6ff124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF124u;
        // 0x6ff128: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff124) {
            ctx->pc = 0x6FF144u;
            goto label_6ff144;
        }
    }
    ctx->pc = 0x6FF12Cu;
    // 0x6ff12c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FF12Cu;
    {
        const bool branch_taken_0x6ff12c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ff12c) {
            ctx->pc = 0x6FF130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF12Cu;
            // 0x6ff130: 0x90a30004  lbu         $v1, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF140u;
            goto label_6ff140;
        }
    }
    ctx->pc = 0x6FF134u;
    // 0x6ff134: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6FF134u;
    {
        const bool branch_taken_0x6ff134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ff134) {
            ctx->pc = 0x6FF144u;
            goto label_6ff144;
        }
    }
    ctx->pc = 0x6FF13Cu;
label_6ff13c:
    // 0x6ff13c: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6ff13cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_6ff140:
    // 0x6ff140: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6ff140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6ff144:
    // 0x6ff144: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF14Cu;
    // 0x6ff14c: 0x0  nop
    ctx->pc = 0x6ff14cu;
    // NOP
    // 0x6ff150: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6ff150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6ff154: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ff154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ff158: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6ff158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6ff15c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6ff15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6ff160: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6ff160u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ff164: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6ff164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6ff168: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6ff168u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6ff16c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6ff16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6ff170: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ff170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff174: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ff174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ff178: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6ff178u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff17c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6ff17cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6ff180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ff180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff184: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6ff184u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6ff188: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6ff188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ff18c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6ff18cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ff190: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6ff190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6ff194: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6ff194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6ff198: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6ff198u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6ff19c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6ff19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ff1a0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6ff1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ff1a4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6ff1a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ff1a8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6ff1a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ff1ac: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6ff1acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6ff1b0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6ff1b0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6ff1b4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6ff1b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ff1b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FF1B8u;
    SET_GPR_U32(ctx, 31, 0x6FF1C0u);
    ctx->pc = 0x6FF1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF1B8u;
    // 0x6ff1bc: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FF1B8u, 0x6FF1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF1C0u;
label_6ff1c0:
    // 0x6ff1c0: 0x6000018  bltz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6FF1C0u;
    {
        const bool branch_taken_0x6ff1c0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FF1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF1C0u;
        // 0x6ff1c4: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff1c0) {
            ctx->pc = 0x6FF224u;
            goto label_6ff224;
        }
    }
    ctx->pc = 0x6FF1C8u;
    // 0x6ff1c8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6FF1C8u;
    {
        const bool branch_taken_0x6ff1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF1C8u;
        // 0x6ff1cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff1c8) {
            ctx->pc = 0x6FF228u;
            goto label_6ff228;
        }
    }
    ctx->pc = 0x6FF1D0u;
    // 0x6ff1d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ff1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ff1d4: 0x16020015  bne         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6FF1D4u;
    {
        const bool branch_taken_0x6ff1d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FF1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF1D4u;
        // 0x6ff1d8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff1d4) {
            ctx->pc = 0x6FF22Cu;
            goto label_6ff22c;
        }
    }
    ctx->pc = 0x6FF1DCu;
    // 0x6ff1dc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6ff1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ff1e0: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x6ff1e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6ff1e4: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x6ff1e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6ff1e8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6ff1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6ff1ec: 0x248483a8  addiu       $a0, $a0, -0x7C58
    ctx->pc = 0x6ff1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935464));
    // 0x6ff1f0: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FF1F0u;
    {
        const bool branch_taken_0x6ff1f0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ff1f0) {
            ctx->pc = 0x6FF1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF1F0u;
            // 0x6ff1f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF1F8u;
            goto label_6ff1f8;
        }
    }
    ctx->pc = 0x6FF1F8u;
label_6ff1f8:
    // 0x6ff1f8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6ff1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6ff1fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6ff1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6ff200: 0x24c69f88  addiu       $a2, $a2, -0x6078
    ctx->pc = 0x6ff200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942600));
    // 0x6ff204: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6ff204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6ff208: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6ff208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6ff20c: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x6ff20cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6ff210: 0xe9001a  div         $zero, $a3, $t1
    ctx->pc = 0x6ff210u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ff214: 0x3812  mflo        $a3
    ctx->pc = 0x6ff214u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6ff218: 0x4010  mfhi        $t0
    ctx->pc = 0x6ff218u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6ff21c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FF21Cu;
    SET_GPR_U32(ctx, 31, 0x6FF224u);
    ctx->pc = 0x6FF220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF21Cu;
    // 0x6ff220: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FF21Cu, 0x6FF224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF224u;
label_6ff224:
    // 0x6ff224: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ff224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6ff228:
    // 0x6ff228: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ff228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ff22c:
    // 0x6ff22c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FF22Cu;
    SET_GPR_U32(ctx, 31, 0x6FF234u);
    ctx->pc = 0x6FF230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF22Cu;
    // 0x6ff230: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FF22Cu, 0x6FF234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF234u;
label_6ff234:
    // 0x6ff234: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6ff234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ff238: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6ff238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ff23c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6ff23cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ff240: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6ff240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ff244: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ff244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ff248: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF248u;
        // 0x6ff24c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF250u;
}
