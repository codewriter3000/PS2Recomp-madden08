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

// Function: sub_007BCAE0
// Address: 0x7bcae0 - 0x7bcd90
void sub_007BCAE0_0x7bcae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BCAE0_0x7bcae0");
#endif

    switch (ctx->pc) {
        case 0x7bcb6cu: goto label_7bcb6c;
        case 0x7bcba0u: goto label_7bcba0;
        case 0x7bcbc0u: goto label_7bcbc0;
        case 0x7bcbd0u: goto label_7bcbd0;
        case 0x7bcc00u: goto label_7bcc00;
        case 0x7bccd8u: goto label_7bccd8;
        case 0x7bcd20u: goto label_7bcd20;
        case 0x7bcd58u: goto label_7bcd58;
        default: break;
    }

    ctx->pc = 0x7bcae0u;

    // 0x7bcae0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x7bcae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x7bcae4: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bcae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bcae8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7bcae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7bcaec: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x7bcaecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x7bcaf0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7bcaf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcaf4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7bcaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7bcaf8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7bcaf8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7bcafc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7bcafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7bcb00: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7bcb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7bcb04: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7bcb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7bcb08: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7bcb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x7bcb0c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7bcb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7bcb10: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7bcb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7bcb14: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7bcb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7bcb18: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7bcb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7bcb1c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7bcb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7bcb20: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7bcb20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x7bcb24: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x7bcb24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x7bcb28: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x7bcb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x7bcb2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BCB2Cu;
    {
        const bool branch_taken_0x7bcb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BCB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCB2Cu;
        // 0x7bcb30: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcb2c) {
            ctx->pc = 0x7BCB44u;
            goto label_7bcb44;
        }
    }
    ctx->pc = 0x7BCB34u;
    // 0x7bcb34: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x7bcb34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x7bcb38: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7bcb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7bcb3c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x7BCB3Cu;
    {
        const bool branch_taken_0x7bcb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCB3Cu;
        // 0x7bcb40: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcb3c) {
            ctx->pc = 0x7BCD50u;
            goto label_7bcd50;
        }
    }
    ctx->pc = 0x7BCB44u;
label_7bcb44:
    // 0x7bcb44: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7bcb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bcb48: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7bcb48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7bcb4c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7bcb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7bcb50: 0x101883  sra         $v1, $s0, 2
    ctx->pc = 0x7bcb50u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 2));
    // 0x7bcb54: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x7bcb54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x7bcb58: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x7bcb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x7bcb5c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7bcb5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7bcb60: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x7bcb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x7bcb64: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7BCB64u;
    SET_GPR_U32(ctx, 31, 0x7BCB6Cu);
    ctx->pc = 0x7BCB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCB64u;
    // 0x7bcb68: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7BCB64u, 0x7BCB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCB6Cu;
label_7bcb6c:
    // 0x7bcb6c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7bcb6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcb70: 0x2fc20163  sltiu       $v0, $fp, 0x163
    ctx->pc = 0x7bcb70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)355) ? 1 : 0);
    // 0x7bcb74: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x7BCB74u;
    {
        const bool branch_taken_0x7bcb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCB74u;
        // 0x7bcb78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcb74) {
            ctx->pc = 0x7BCD58u;
            goto label_7bcd58;
        }
    }
    ctx->pc = 0x7BCB7Cu;
    // 0x7bcb7c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7bcb7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcb80: 0x13c00071  beqz        $fp, . + 4 + (0x71 << 2)
    ctx->pc = 0x7BCB80u;
    {
        const bool branch_taken_0x7bcb80 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCB80u;
        // 0x7bcb84: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcb80) {
            ctx->pc = 0x7BCD48u;
            goto label_7bcd48;
        }
    }
    ctx->pc = 0x7BCB88u;
    // 0x7bcb88: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x7bcb88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x7bcb8c: 0x8fb30008  lw          $s3, 0x8($sp)
    ctx->pc = 0x7bcb8cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7bcb90: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x7bcb90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x7bcb94: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x7bcb94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x7bcb98: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x7bcb98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
    // 0x7bcb9c: 0x0  nop
    ctx->pc = 0x7bcb9cu;
    // NOP
label_7bcba0:
    // 0x7bcba0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x7bcba0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x7bcba4: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x7bcba4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcba8: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x7bcba8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x7bcbac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7bcbacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcbb0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7bcbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7bcbb4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7bcbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7bcbb8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7BCBB8u;
    {
        const bool branch_taken_0x7bcbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCBB8u;
        // 0x7bcbbc: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcbb8) {
            ctx->pc = 0x7BCC58u;
            goto label_7bcc58;
        }
    }
    ctx->pc = 0x7BCBC0u;
label_7bcbc0:
    // 0x7bcbc0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7bcbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bcbc4: 0x7fa70030  sq          $a3, 0x30($sp)
    ctx->pc = 0x7bcbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 7));
    // 0x7bcbc8: 0xc1ef086  jal         func_7BC218
    ctx->pc = 0x7BCBC8u;
    SET_GPR_U32(ctx, 31, 0x7BCBD0u);
    ctx->pc = 0x7BCBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCBC8u;
    // 0x7bcbcc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC218u, 0x7BCBC8u, 0x7BCBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCBD0u;
label_7bcbd0:
    // 0x7bcbd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bcbd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcbd4: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7BCBD4u;
    {
        const bool branch_taken_0x7bcbd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCBD4u;
        // 0x7bcbd8: 0x7ba70030  lq          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcbd4) {
            ctx->pc = 0x7BCC50u;
            goto label_7bcc50;
        }
    }
    ctx->pc = 0x7BCBDCu;
    // 0x7bcbdc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7bcbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7bcbe0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7bcbe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7bcbe4: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BCBE4u;
    {
        const bool branch_taken_0x7bcbe4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BCBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCBE4u;
        // 0x7bcbe8: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcbe4) {
            ctx->pc = 0x7BCC08u;
            goto label_7bcc08;
        }
    }
    ctx->pc = 0x7BCBECu;
    // 0x7bcbec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BCBECu;
    {
        const bool branch_taken_0x7bcbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCBECu;
        // 0x7bcbf0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcbec) {
            ctx->pc = 0x7BCC08u;
            goto label_7bcc08;
        }
    }
    ctx->pc = 0x7BCBF4u;
    // 0x7bcbf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7bcbf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcbf8: 0xc1ef0be  jal         func_7BC2F8
    ctx->pc = 0x7BCBF8u;
    SET_GPR_U32(ctx, 31, 0x7BCC00u);
    ctx->pc = 0x7BCBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCBF8u;
    // 0x7bcbfc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC2F8u, 0x7BCBF8u, 0x7BCC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCC00u;
label_7bcc00:
    // 0x7bcc00: 0x7ba70030  lq          $a3, 0x30($sp)
    ctx->pc = 0x7bcc00u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bcc04: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x7bcc04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_7bcc08:
    // 0x7bcc08: 0x82030009  lb          $v1, 0x9($s0)
    ctx->pc = 0x7bcc08u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x7bcc0c: 0x26730014  addiu       $s3, $s3, 0x14
    ctx->pc = 0x7bcc0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x7bcc10: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x7bcc10u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x7bcc14: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x7bcc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x7bcc18: 0xae63ffec  sw          $v1, -0x14($s3)
    ctx->pc = 0x7bcc18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294967276), GPR_U32(ctx, 3));
    // 0x7bcc1c: 0x8202000a  lb          $v0, 0xA($s0)
    ctx->pc = 0x7bcc1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7bcc20: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7bcc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7bcc24: 0xae62fff0  sw          $v0, -0x10($s3)
    ctx->pc = 0x7bcc24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294967280), GPR_U32(ctx, 2));
    // 0x7bcc28: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x7bcc28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7bcc2c: 0xae63fff4  sw          $v1, -0xC($s3)
    ctx->pc = 0x7bcc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294967284), GPR_U32(ctx, 3));
    // 0x7bcc30: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x7bcc30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x7bcc34: 0xae62fff8  sw          $v0, -0x8($s3)
    ctx->pc = 0x7bcc34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294967288), GPR_U32(ctx, 2));
    // 0x7bcc38: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x7bcc38u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7bcc3c: 0xa663fffc  sh          $v1, -0x4($s3)
    ctx->pc = 0x7bcc3cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4294967292), (uint16_t)GPR_U32(ctx, 3));
    // 0x7bcc40: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7bcc40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7bcc44: 0xa662fffe  sh          $v0, -0x2($s3)
    ctx->pc = 0x7bcc44u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4294967294), (uint16_t)GPR_U32(ctx, 2));
    // 0x7bcc48: 0x82030008  lb          $v1, 0x8($s0)
    ctx->pc = 0x7bcc48u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7bcc4c: 0x2a3a821  addu        $s5, $s5, $v1
    ctx->pc = 0x7bcc4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_7bcc50:
    // 0x7bcc50: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x7bcc50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcc54: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x7bcc54u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_7bcc58:
    // 0x7bcc58: 0x2de102b  sltu        $v0, $s6, $fp
    ctx->pc = 0x7bcc58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x7bcc5c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7BCC5Cu;
    {
        const bool branch_taken_0x7bcc5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCC5Cu;
        // 0x7bcc60: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcc5c) {
            ctx->pc = 0x7BCCA8u;
            goto label_7bcca8;
        }
    }
    ctx->pc = 0x7BCC64u;
    // 0x7bcc64: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x7bcc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x7bcc68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7bcc68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcc6c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7bcc6cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7bcc70: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7bcc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7bcc74: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7BCC74u;
    {
        const bool branch_taken_0x7bcc74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7bcc74) {
            ctx->pc = 0x7BCC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BCC74u;
            // 0x7bcc78: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BCCA8u;
            goto label_7bcca8;
        }
    }
    ctx->pc = 0x7BCC7Cu;
    // 0x7bcc7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7bcc7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7bcc80: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x7bcc80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7bcc84: 0x0  nop
    ctx->pc = 0x7bcc84u;
    // NOP
    // 0x7bcc88: 0x4502ffcd  bc1fl       . + 4 + (-0x33 << 2)
    ctx->pc = 0x7BCC88u;
    {
        const bool branch_taken_0x7bcc88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7bcc88) {
            ctx->pc = 0x7BCC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BCC88u;
            // 0x7bcc8c: 0x90b40000  lbu         $s4, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BCBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bcbc0;
        }
    }
    ctx->pc = 0x7BCC90u;
    // 0x7bcc90: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x7bcc90u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7bcc94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bcc94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bcc98: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7bcc98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7bcc9c: 0x0  nop
    ctx->pc = 0x7bcc9cu;
    // NOP
    // 0x7bcca0: 0x4502ffc7  bc1fl       . + 4 + (-0x39 << 2)
    ctx->pc = 0x7BCCA0u;
    {
        const bool branch_taken_0x7bcca0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7bcca0) {
            ctx->pc = 0x7BCCA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BCCA0u;
            // 0x7bcca4: 0x90b40000  lbu         $s4, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BCBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bcbc0;
        }
    }
    ctx->pc = 0x7BCCA8u;
label_7bcca8:
    // 0x7bcca8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x7bcca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7bccac: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7BCCACu;
    {
        const bool branch_taken_0x7bccac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCCACu;
        // 0x7bccb0: 0x1517c2  srl         $v0, $s5, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 21), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bccac) {
            ctx->pc = 0x7BCCFCu;
            goto label_7bccfc;
        }
    }
    ctx->pc = 0x7BCCB4u;
    // 0x7bccb4: 0x257182b  sltu        $v1, $s2, $s7
    ctx->pc = 0x7bccb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7bccb8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x7bccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x7bccbc: 0x2de302b  sltu        $a2, $s6, $fp
    ctx->pc = 0x7bccbcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x7bccc0: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x7BCCC0u;
    {
        const bool branch_taken_0x7bccc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCCC0u;
        // 0x7bccc4: 0x22843  sra         $a1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bccc0) {
            ctx->pc = 0x7BCD3Cu;
            goto label_7bcd3c;
        }
    }
    ctx->pc = 0x7BCCC8u;
    // 0x7bccc8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7bccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7bcccc: 0x400013  mtlo        $v0
    ctx->pc = 0x7bccccu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x7bccd0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7bccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7bccd4: 0x72422000  madd        $a0, $s2, $v0
    ctx->pc = 0x7bccd4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7bccd8:
    // 0x7bccd8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7bccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7bccdc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7bccdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7bcce0: 0x257182b  sltu        $v1, $s2, $s7
    ctx->pc = 0x7bcce0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7bcce4: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x7bcce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7bcce8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7bcce8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7bccec: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BCCECu;
    {
        const bool branch_taken_0x7bccec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BCCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCCECu;
        // 0x7bccf0: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bccec) {
            ctx->pc = 0x7BCCD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bccd8;
        }
    }
    ctx->pc = 0x7BCCF4u;
    // 0x7bccf4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7BCCF4u;
    {
        const bool branch_taken_0x7bccf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCCF4u;
        // 0x7bccf8: 0x8fa70020  lw          $a3, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bccf4) {
            ctx->pc = 0x7BCD40u;
            goto label_7bcd40;
        }
    }
    ctx->pc = 0x7BCCFCu;
label_7bccfc:
    // 0x7bccfc: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x7bccfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x7bcd00: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7BCD00u;
    {
        const bool branch_taken_0x7bcd00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCD00u;
        // 0x7bcd04: 0x2de302b  sltu        $a2, $s6, $fp (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcd00) {
            ctx->pc = 0x7BCD3Cu;
            goto label_7bcd3c;
        }
    }
    ctx->pc = 0x7BCD08u;
    // 0x7bcd08: 0x257102b  sltu        $v0, $s2, $s7
    ctx->pc = 0x7bcd08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7bcd0c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7BCD0Cu;
    {
        const bool branch_taken_0x7bcd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCD0Cu;
        // 0x7bcd10: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcd0c) {
            ctx->pc = 0x7BCD3Cu;
            goto label_7bcd3c;
        }
    }
    ctx->pc = 0x7BCD14u;
    // 0x7bcd14: 0x400013  mtlo        $v0
    ctx->pc = 0x7bcd14u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x7bcd18: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7bcd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7bcd1c: 0x72422000  madd        $a0, $s2, $v0
    ctx->pc = 0x7bcd1cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7bcd20:
    // 0x7bcd20: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7bcd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7bcd24: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7bcd24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7bcd28: 0x257182b  sltu        $v1, $s2, $s7
    ctx->pc = 0x7bcd28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7bcd2c: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x7bcd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x7bcd30: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7bcd30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7bcd34: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BCD34u;
    {
        const bool branch_taken_0x7bcd34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BCD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCD34u;
        // 0x7bcd38: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcd34) {
            ctx->pc = 0x7BCD20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bcd20;
        }
    }
    ctx->pc = 0x7BCD3Cu;
label_7bcd3c:
    // 0x7bcd3c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x7bcd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_7bcd40:
    // 0x7bcd40: 0x14c0ff97  bnez        $a2, . + 4 + (-0x69 << 2)
    ctx->pc = 0x7BCD40u;
    {
        const bool branch_taken_0x7bcd40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bcd40) {
            ctx->pc = 0x7BCBA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bcba0;
        }
    }
    ctx->pc = 0x7BCD48u;
label_7bcd48:
    // 0x7bcd48: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x7bcd48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7bcd4c: 0xac770000  sw          $s7, 0x0($v1)
    ctx->pc = 0x7bcd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 23));
label_7bcd50:
    // 0x7bcd50: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BCD50u;
    SET_GPR_U32(ctx, 31, 0x7BCD58u);
    ctx->pc = 0x7BCD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCD50u;
    // 0x7bcd54: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BCD50u, 0x7BCD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCD58u;
label_7bcd58:
    // 0x7bcd58: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7bcd58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7bcd5c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7bcd5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7bcd60: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7bcd60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7bcd64: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7bcd64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7bcd68: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7bcd68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7bcd6c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7bcd6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7bcd70: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7bcd70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7bcd74: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7bcd74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7bcd78: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7bcd78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bcd7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7bcd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bcd80: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x7bcd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7bcd84: 0x3e00008  jr          $ra
    ctx->pc = 0x7BCD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BCD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCD84u;
        // 0x7bcd88: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BCD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BCD8Cu;
    // 0x7bcd8c: 0x0  nop
    ctx->pc = 0x7bcd8cu;
    // NOP
}
