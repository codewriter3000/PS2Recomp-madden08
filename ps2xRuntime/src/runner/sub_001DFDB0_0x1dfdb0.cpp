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

// Function: sub_001DFDB0
// Address: 0x1dfdb0 - 0x1e0450
void sub_001DFDB0_0x1dfdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFDB0_0x1dfdb0");
#endif

    switch (ctx->pc) {
        case 0x1dfe08u: goto label_1dfe08;
        case 0x1dfe74u: goto label_1dfe74;
        case 0x1dfe98u: goto label_1dfe98;
        case 0x1dfeb8u: goto label_1dfeb8;
        case 0x1dfee0u: goto label_1dfee0;
        case 0x1dff00u: goto label_1dff00;
        case 0x1dff20u: goto label_1dff20;
        case 0x1dff30u: goto label_1dff30;
        case 0x1dff70u: goto label_1dff70;
        case 0x1dffb4u: goto label_1dffb4;
        case 0x1dffd4u: goto label_1dffd4;
        case 0x1dfffcu: goto label_1dfffc;
        case 0x1e0050u: goto label_1e0050;
        case 0x1e008cu: goto label_1e008c;
        case 0x1e00ccu: goto label_1e00cc;
        case 0x1e0118u: goto label_1e0118;
        case 0x1e0148u: goto label_1e0148;
        case 0x1e0194u: goto label_1e0194;
        case 0x1e01c4u: goto label_1e01c4;
        case 0x1e0210u: goto label_1e0210;
        case 0x1e0240u: goto label_1e0240;
        case 0x1e028cu: goto label_1e028c;
        case 0x1e02bcu: goto label_1e02bc;
        case 0x1e0300u: goto label_1e0300;
        case 0x1e031cu: goto label_1e031c;
        case 0x1e0348u: goto label_1e0348;
        case 0x1e0368u: goto label_1e0368;
        case 0x1e0394u: goto label_1e0394;
        default: break;
    }

    ctx->pc = 0x1dfdb0u;

    // 0x1dfdb0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1dfdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1dfdb4: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1dfdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1dfdb8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1dfdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1dfdbc: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1dfdbcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfdc0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1dfdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1dfdc4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x1dfdc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1dfdc8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1dfdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1dfdcc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1dfdccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfdd0: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1dfdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1dfdd4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dfdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dfdd8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1dfdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1dfddc: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x1dfddcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfde0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1dfde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1dfde4: 0x24a59908  addiu       $a1, $a1, -0x66F8
    ctx->pc = 0x1dfde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940936));
    // 0x1dfde8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1dfde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1dfdec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dfdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfdf0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1dfdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1dfdf4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dfdf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfdf8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1dfdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1dfdfc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dfdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dfe00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DFE00u;
    SET_GPR_U32(ctx, 31, 0x1DFE08u);
    ctx->pc = 0x1DFE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE00u;
    // 0x1dfe04: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DFE00u, 0x1DFE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE08u;
label_1dfe08:
    // 0x1dfe08: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFE08u;
    {
        const bool branch_taken_0x1dfe08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE08u;
        // 0x1dfe0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfe08) {
            ctx->pc = 0x1DFE1Cu;
            goto label_1dfe1c;
        }
    }
    ctx->pc = 0x1DFE10u;
    // 0x1dfe10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1dfe10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1dfe14: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dfe14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1dfe18: 0xaf82d844  sw          $v0, -0x27BC($gp)
    ctx->pc = 0x1dfe18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957124), GPR_U32(ctx, 2));
label_1dfe1c:
    // 0x1dfe1c: 0x8f83d830  lw          $v1, -0x27D0($gp)
    ctx->pc = 0x1dfe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957104)));
    // 0x1dfe20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1dfe20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfe24: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DFE24u;
    {
        const bool branch_taken_0x1dfe24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DFE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE24u;
        // 0x1dfe28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfe24) {
            ctx->pc = 0x1DFE3Cu;
            goto label_1dfe3c;
        }
    }
    ctx->pc = 0x1DFE2Cu;
    // 0x1dfe2c: 0x8f83d834  lw          $v1, -0x27CC($gp)
    ctx->pc = 0x1dfe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957108)));
    // 0x1dfe30: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1dfe30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1dfe34: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFE34u;
    {
        const bool branch_taken_0x1dfe34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dfe34) {
            ctx->pc = 0x1DFE40u;
            goto label_1dfe40;
        }
    }
    ctx->pc = 0x1DFE3Cu;
label_1dfe3c:
    // 0x1dfe3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dfe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dfe40:
    // 0x1dfe40: 0x5620004d  bnel        $s1, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x1DFE40u;
    {
        const bool branch_taken_0x1dfe40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfe40) {
            ctx->pc = 0x1DFE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFE40u;
            // 0x1dfe44: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFF78u;
            goto label_1dff78;
        }
    }
    ctx->pc = 0x1DFE48u;
    // 0x1dfe48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dfe48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfe4c: 0x5482004a  bnel        $a0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1DFE4Cu;
    {
        const bool branch_taken_0x1dfe4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dfe4c) {
            ctx->pc = 0x1DFE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFE4Cu;
            // 0x1dfe50: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFF78u;
            goto label_1dff78;
        }
    }
    ctx->pc = 0x1DFE54u;
    // 0x1dfe54: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x1dfe54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1dfe58: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dfe58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dfe5c: 0x24a59940  addiu       $a1, $a1, -0x66C0
    ctx->pc = 0x1dfe5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940992));
    // 0x1dfe60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dfe60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe64: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1dfe64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1dfe68: 0x2787d844  addiu       $a3, $gp, -0x27BC
    ctx->pc = 0x1dfe68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957124));
    // 0x1dfe6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DFE6Cu;
    SET_GPR_U32(ctx, 31, 0x1DFE74u);
    ctx->pc = 0x1DFE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE6Cu;
    // 0x1dfe70: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DFE6Cu, 0x1DFE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE74u;
label_1dfe74:
    // 0x1dfe74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dfe74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe78: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DFE78u;
    {
        const bool branch_taken_0x1dfe78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE78u;
        // 0x1dfe7c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfe78) {
            ctx->pc = 0x1DFEA0u;
            goto label_1dfea0;
        }
    }
    ctx->pc = 0x1DFE80u;
    // 0x1dfe80: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1dfe80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfe84: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x1dfe84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x1dfe88: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x1dfe88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x1dfe8c: 0x24a5ee50  addiu       $a1, $a1, -0x11B0
    ctx->pc = 0x1dfe8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962768));
    // 0x1dfe90: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x1DFE90u;
    SET_GPR_U32(ctx, 31, 0x1DFE98u);
    ctx->pc = 0x1DFE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE90u;
    // 0x1dfe94: 0x24c6ee98  addiu       $a2, $a2, -0x1168 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x1DFE90u, 0x1DFE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE98u;
label_1dfe98:
    // 0x1dfe98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dfe98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe9c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1dfe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_1dfea0:
    // 0x1dfea0: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1dfea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1dfea4: 0x2450eee0  addiu       $s0, $v0, -0x1120
    ctx->pc = 0x1dfea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962912));
    // 0x1dfea8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dfea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfeac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dfeacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfeb0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DFEB0u;
    SET_GPR_U32(ctx, 31, 0x1DFEB8u);
    ctx->pc = 0x1DFEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFEB0u;
    // 0x1dfeb4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DFEB0u, 0x1DFEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFEB8u;
label_1dfeb8:
    // 0x1dfeb8: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1DFEB8u;
    {
        const bool branch_taken_0x1dfeb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFEB8u;
        // 0x1dfebc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfeb8) {
            ctx->pc = 0x1DFEE8u;
            goto label_1dfee8;
        }
    }
    ctx->pc = 0x1DFEC0u;
    // 0x1dfec0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1dfec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1dfec4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1dfec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfec8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1dfec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfecc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1dfeccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfed0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dfed0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfed4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1dfed4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfed8: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x1DFED8u;
    SET_GPR_U32(ctx, 31, 0x1DFEE0u);
    ctx->pc = 0x1DFEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFED8u;
    // 0x1dfedc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x1DFED8u, 0x1DFEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFEE0u;
label_1dfee0:
    // 0x1dfee0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dfee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfee4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1dfee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_1dfee8:
    // 0x1dfee8: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1dfee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1dfeec: 0x2450ef28  addiu       $s0, $v0, -0x10D8
    ctx->pc = 0x1dfeecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962984));
    // 0x1dfef0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dfef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dfef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfef8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DFEF8u;
    SET_GPR_U32(ctx, 31, 0x1DFF00u);
    ctx->pc = 0x1DFEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFEF8u;
    // 0x1dfefc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DFEF8u, 0x1DFF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFF00u;
label_1dff00:
    // 0x1dff00: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DFF00u;
    {
        const bool branch_taken_0x1dff00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dff00) {
            ctx->pc = 0x1DFF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFF00u;
            // 0x1dff04: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFF24u;
            goto label_1dff24;
        }
    }
    ctx->pc = 0x1DFF08u;
    // 0x1dff08: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1dff08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1dff0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1dff0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dff10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dff10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dff14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dff14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dff18: 0xc077baa  jal         func_1DEEA8
    ctx->pc = 0x1DFF18u;
    SET_GPR_U32(ctx, 31, 0x1DFF20u);
    ctx->pc = 0x1DFF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFF18u;
    // 0x1dff1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEA8u, 0x1DFF18u, 0x1DFF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFF20u;
label_1dff20:
    // 0x1dff20: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1dff20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
label_1dff24:
    // 0x1dff24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1dff24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dff28: 0xc077684  jal         func_1DDA10
    ctx->pc = 0x1DFF28u;
    SET_GPR_U32(ctx, 31, 0x1DFF30u);
    ctx->pc = 0x1DFF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFF28u;
    // 0x1dff2c: 0x24843d58  addiu       $a0, $a0, 0x3D58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDA10u, 0x1DFF28u, 0x1DFF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFF30u;
label_1dff30:
    // 0x1dff30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dff30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dff34: 0x56200010  bnel        $s1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DFF34u;
    {
        const bool branch_taken_0x1dff34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dff34) {
            ctx->pc = 0x1DFF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFF34u;
            // 0x1dff38: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFF78u;
            goto label_1dff78;
        }
    }
    ctx->pc = 0x1DFF3Cu;
    // 0x1dff3c: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x1dff3cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x1dff40: 0x3c0a0094  lui         $t2, 0x94
    ctx->pc = 0x1dff40u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)148 << 16));
    // 0x1dff44: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1dff44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1dff48: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x1dff48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x1dff4c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1dff4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1dff50: 0x2529ee50  addiu       $t1, $t1, -0x11B0
    ctx->pc = 0x1dff50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294962768));
    // 0x1dff54: 0x254aee98  addiu       $t2, $t2, -0x1168
    ctx->pc = 0x1dff54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294962840));
    // 0x1dff58: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1dff58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1dff5c: 0x34a5001c  ori         $a1, $a1, 0x1C
    ctx->pc = 0x1dff5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28);
    // 0x1dff60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dff60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dff64: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1dff64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1dff68: 0xc077aae  jal         func_1DEAB8
    ctx->pc = 0x1DFF68u;
    SET_GPR_U32(ctx, 31, 0x1DFF70u);
    ctx->pc = 0x1DFF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFF68u;
    // 0x1dff6c: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEAB8u, 0x1DFF68u, 0x1DFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFF70u;
label_1dff70:
    // 0x1dff70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dff70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dff74: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1dff74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1dff78:
    // 0x1dff78: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1dff78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1dff7c: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x1DFF7Cu;
    {
        const bool branch_taken_0x1dff7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFF7Cu;
        // 0x1dff80: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dff7c) {
            ctx->pc = 0x1DFFB8u;
            goto label_1dffb8;
        }
    }
    ctx->pc = 0x1DFF84u;
    // 0x1dff84: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1dff84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1dff88: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x1dff88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x1dff8c: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x1dff8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x1dff90: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x1dff90u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x1dff94: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1dff94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dff98: 0x24c6eee0  addiu       $a2, $a2, -0x1120
    ctx->pc = 0x1dff98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962912));
    // 0x1dff9c: 0x24e7ef28  addiu       $a3, $a3, -0x10D8
    ctx->pc = 0x1dff9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962984));
    // 0x1dffa0: 0x2508ee50  addiu       $t0, $t0, -0x11B0
    ctx->pc = 0x1dffa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962768));
    // 0x1dffa4: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x1dffa4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1dffa8: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x1dffa8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dffac: 0xc0787cc  jal         func_1E1F30
    ctx->pc = 0x1DFFACu;
    SET_GPR_U32(ctx, 31, 0x1DFFB4u);
    ctx->pc = 0x1DFFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFFACu;
    // 0x1dffb0: 0x27ab0014  addiu       $t3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1F30u, 0x1DFFACu, 0x1DFFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFFB4u;
label_1dffb4:
    // 0x1dffb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dffb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dffb8:
    // 0x1dffb8: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DFFB8u;
    {
        const bool branch_taken_0x1dffb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFB8u;
        // 0x1dffbc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dffb8) {
            ctx->pc = 0x1DFFD8u;
            goto label_1dffd8;
        }
    }
    ctx->pc = 0x1DFFC0u;
    // 0x1dffc0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1dffc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1dffc4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1dffc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1dffc8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1dffc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dffcc: 0xc0788fa  jal         func_1E23E8
    ctx->pc = 0x1DFFCCu;
    SET_GPR_U32(ctx, 31, 0x1DFFD4u);
    ctx->pc = 0x1DFFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFFCCu;
    // 0x1dffd0: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23E8u, 0x1DFFCCu, 0x1DFFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFFD4u;
label_1dffd4:
    // 0x1dffd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dffd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dffd8:
    // 0x1dffd8: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DFFD8u;
    {
        const bool branch_taken_0x1dffd8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFD8u;
        // 0x1dffdc: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dffd8) {
            ctx->pc = 0x1E0000u;
            goto label_1e0000;
        }
    }
    ctx->pc = 0x1DFFE0u;
    // 0x1dffe0: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x1dffe0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x1dffe4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dffe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dffe8: 0x24c6eee0  addiu       $a2, $a2, -0x1120
    ctx->pc = 0x1dffe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962912));
    // 0x1dffec: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1dffecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1dfff0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1dfff0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1dfff4: 0xc191382  jal         func_644E08
    ctx->pc = 0x1DFFF4u;
    SET_GPR_U32(ctx, 31, 0x1DFFFCu);
    ctx->pc = 0x1DFFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFFF4u;
    // 0x1dfff8: 0x27a8001c  addiu       $t0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644E08u, 0x1DFFF4u, 0x1DFFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFFFCu;
label_1dfffc:
    // 0x1dfffc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dfffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0000:
    // 0x1e0000: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0000u;
    {
        const bool branch_taken_0x1e0000 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0000u;
        // 0x1e0004: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0000) {
            ctx->pc = 0x1E0018u;
            goto label_1e0018;
        }
    }
    ctx->pc = 0x1E0008u;
    // 0x1e0008: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1e0008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1e000c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1e000cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e0010: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1e0010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1e0014: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1e0014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_1e0018:
    // 0x1e0018: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x1e0018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e001c: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x1e001cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e0020: 0x162000f0  bnez        $s1, . + 4 + (0xF0 << 2)
    ctx->pc = 0x1E0020u;
    {
        const bool branch_taken_0x1e0020 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0020u;
        // 0x1e0024: 0xafb00024  sw          $s0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0020) {
            ctx->pc = 0x1E03E4u;
            goto label_1e03e4;
        }
    }
    ctx->pc = 0x1E0028u;
    // 0x1e0028: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1e0028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e002c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E002Cu;
    {
        const bool branch_taken_0x1e002c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E002Cu;
        // 0x1e0030: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e002c) {
            ctx->pc = 0x1E0054u;
            goto label_1e0054;
        }
    }
    ctx->pc = 0x1E0034u;
    // 0x1e0034: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1e0034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e0038: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e0038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e003c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e003cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0040: 0x8f86d844  lw          $a2, -0x27BC($gp)
    ctx->pc = 0x1e0040u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957124)));
    // 0x1e0044: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x1e0044u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e0048: 0xc077db0  jal         func_1DF6C0
    ctx->pc = 0x1E0048u;
    SET_GPR_U32(ctx, 31, 0x1E0050u);
    ctx->pc = 0x1E004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0048u;
    // 0x1e004c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6C0u, 0x1E0048u, 0x1E0050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0050u;
label_1e0050:
    // 0x1e0050: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0054:
    // 0x1e0054: 0x162000e4  bnez        $s1, . + 4 + (0xE4 << 2)
    ctx->pc = 0x1E0054u;
    {
        const bool branch_taken_0x1e0054 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0054u;
        // 0x1e0058: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0054) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E005Cu;
    // 0x1e005c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1e005cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e0060: 0x1450000b  bne         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E0060u;
    {
        const bool branch_taken_0x1e0060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1E0064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0060u;
        // 0x1e0064: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0060) {
            ctx->pc = 0x1E0090u;
            goto label_1e0090;
        }
    }
    ctx->pc = 0x1E0068u;
    // 0x1e0068: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0068u;
    {
        const bool branch_taken_0x1e0068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0068u;
        // 0x1e006c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0068) {
            ctx->pc = 0x1E0090u;
            goto label_1e0090;
        }
    }
    ctx->pc = 0x1E0070u;
    // 0x1e0070: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1e0070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1e0074: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e0074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0078: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1e0078u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e007c: 0x8f86d844  lw          $a2, -0x27BC($gp)
    ctx->pc = 0x1e007cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957124)));
    // 0x1e0080: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x1e0080u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e0084: 0xc077db0  jal         func_1DF6C0
    ctx->pc = 0x1E0084u;
    SET_GPR_U32(ctx, 31, 0x1E008Cu);
    ctx->pc = 0x1E0088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0084u;
    // 0x1e0088: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6C0u, 0x1E0084u, 0x1E008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E008Cu;
label_1e008c:
    // 0x1e008c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e008cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0090:
    // 0x1e0090: 0x162000d5  bnez        $s1, . + 4 + (0xD5 << 2)
    ctx->pc = 0x1E0090u;
    {
        const bool branch_taken_0x1e0090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0090u;
        // 0x1e0094: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0090) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E0098u;
    // 0x1e0098: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1e0098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e009c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e009cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e00a0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E00A0u;
    {
        const bool branch_taken_0x1e00a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E00A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E00A0u;
        // 0x1e00a4: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e00a0) {
            ctx->pc = 0x1E00D0u;
            goto label_1e00d0;
        }
    }
    ctx->pc = 0x1E00A8u;
    // 0x1e00a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E00A8u;
    {
        const bool branch_taken_0x1e00a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E00ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E00A8u;
        // 0x1e00ac: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e00a8) {
            ctx->pc = 0x1E00D0u;
            goto label_1e00d0;
        }
    }
    ctx->pc = 0x1E00B0u;
    // 0x1e00b0: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x1e00b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1e00b4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e00b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e00b8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1e00b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e00bc: 0x8f86d844  lw          $a2, -0x27BC($gp)
    ctx->pc = 0x1e00bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957124)));
    // 0x1e00c0: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x1e00c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e00c4: 0xc077db0  jal         func_1DF6C0
    ctx->pc = 0x1E00C4u;
    SET_GPR_U32(ctx, 31, 0x1E00CCu);
    ctx->pc = 0x1E00C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E00C4u;
    // 0x1e00c8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6C0u, 0x1E00C4u, 0x1E00CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E00CCu;
label_1e00cc:
    // 0x1e00cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e00ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e00d0:
    // 0x1e00d0: 0x162000c5  bnez        $s1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1E00D0u;
    {
        const bool branch_taken_0x1e00d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E00D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E00D0u;
        // 0x1e00d4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e00d0) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E00D8u;
    // 0x1e00d8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1e00d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e00dc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e00dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e00e0: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E00E0u;
    {
        const bool branch_taken_0x1e00e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E00E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E00E0u;
        // 0x1e00e4: 0x27a2001c  addiu       $v0, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e00e0) {
            ctx->pc = 0x1E014Cu;
            goto label_1e014c;
        }
    }
    ctx->pc = 0x1E00E8u;
    // 0x1e00e8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1e00e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e00ec: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x1e00ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x1e00f0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e00f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e00f4: 0x24e7eee0  addiu       $a3, $a3, -0x1120
    ctx->pc = 0x1e00f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962912));
    // 0x1e00f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e00f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e00fc: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x1e00fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1e0100: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0100u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0104: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x1e0104u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1e0108: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1e0108u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e010c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1e010cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0110: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1E0110u;
    SET_GPR_U32(ctx, 31, 0x1E0118u);
    ctx->pc = 0x1E0114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0110u;
    // 0x1e0114: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1E0110u, 0x1E0118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0118u;
label_1e0118:
    // 0x1e0118: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0118u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e011c: 0x162000b2  bnez        $s1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1E011Cu;
    {
        const bool branch_taken_0x1e011c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E011Cu;
        // 0x1e0120: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e011c) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E0124u;
    // 0x1e0124: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1e0124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1e0128: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0128u;
    {
        const bool branch_taken_0x1e0128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0128u;
        // 0x1e012c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0128) {
            ctx->pc = 0x1E014Cu;
            goto label_1e014c;
        }
    }
    ctx->pc = 0x1E0130u;
    // 0x1e0130: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e0130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0134: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e0134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0138: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1e0138u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e013c: 0x8f86d844  lw          $a2, -0x27BC($gp)
    ctx->pc = 0x1e013cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957124)));
    // 0x1e0140: 0xc077db0  jal         func_1DF6C0
    ctx->pc = 0x1E0140u;
    SET_GPR_U32(ctx, 31, 0x1E0148u);
    ctx->pc = 0x1E0144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0140u;
    // 0x1e0144: 0x27a90024  addiu       $t1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6C0u, 0x1E0140u, 0x1E0148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0148u;
label_1e0148:
    // 0x1e0148: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e014c:
    // 0x1e014c: 0x162000a6  bnez        $s1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x1E014Cu;
    {
        const bool branch_taken_0x1e014c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E014Cu;
        // 0x1e0150: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e014c) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E0154u;
    // 0x1e0154: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1e0154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e0158: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e0158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e015c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E015Cu;
    {
        const bool branch_taken_0x1e015c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E015Cu;
        // 0x1e0160: 0x27a2001c  addiu       $v0, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e015c) {
            ctx->pc = 0x1E01C8u;
            goto label_1e01c8;
        }
    }
    ctx->pc = 0x1E0164u;
    // 0x1e0164: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1e0164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e0168: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x1e0168u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x1e016c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e016cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e0170: 0x24e7eee0  addiu       $a3, $a3, -0x1120
    ctx->pc = 0x1e0170u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962912));
    // 0x1e0174: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e0174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0178: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1e0178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e017c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e017cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0180: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x1e0180u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e0184: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1e0184u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0188: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1e0188u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e018c: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1E018Cu;
    SET_GPR_U32(ctx, 31, 0x1E0194u);
    ctx->pc = 0x1E0190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E018Cu;
    // 0x1e0190: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1E018Cu, 0x1E0194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0194u;
label_1e0194:
    // 0x1e0194: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0198: 0x16200093  bnez        $s1, . + 4 + (0x93 << 2)
    ctx->pc = 0x1E0198u;
    {
        const bool branch_taken_0x1e0198 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0198u;
        // 0x1e019c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0198) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E01A0u;
    // 0x1e01a0: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1e01a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1e01a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E01A4u;
    {
        const bool branch_taken_0x1e01a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E01A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E01A4u;
        // 0x1e01a8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e01a4) {
            ctx->pc = 0x1E01C8u;
            goto label_1e01c8;
        }
    }
    ctx->pc = 0x1E01ACu;
    // 0x1e01ac: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e01acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e01b0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e01b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e01b4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1e01b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e01b8: 0x8f86d844  lw          $a2, -0x27BC($gp)
    ctx->pc = 0x1e01b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957124)));
    // 0x1e01bc: 0xc077db0  jal         func_1DF6C0
    ctx->pc = 0x1E01BCu;
    SET_GPR_U32(ctx, 31, 0x1E01C4u);
    ctx->pc = 0x1E01C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E01BCu;
    // 0x1e01c0: 0x27a90024  addiu       $t1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6C0u, 0x1E01BCu, 0x1E01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E01C4u;
label_1e01c4:
    // 0x1e01c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e01c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e01c8:
    // 0x1e01c8: 0x16200087  bnez        $s1, . + 4 + (0x87 << 2)
    ctx->pc = 0x1E01C8u;
    {
        const bool branch_taken_0x1e01c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E01CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E01C8u;
        // 0x1e01cc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e01c8) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E01D0u;
    // 0x1e01d0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1e01d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e01d4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e01d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e01d8: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E01D8u;
    {
        const bool branch_taken_0x1e01d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E01DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E01D8u;
        // 0x1e01dc: 0x27a2001c  addiu       $v0, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e01d8) {
            ctx->pc = 0x1E0244u;
            goto label_1e0244;
        }
    }
    ctx->pc = 0x1E01E0u;
    // 0x1e01e0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1e01e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e01e4: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x1e01e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x1e01e8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e01e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e01ec: 0x24e7eee0  addiu       $a3, $a3, -0x1120
    ctx->pc = 0x1e01ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962912));
    // 0x1e01f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e01f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e01f4: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1e01f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e01f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e01f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e01fc: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x1e01fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e0200: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1e0200u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0204: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1e0204u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0208: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1E0208u;
    SET_GPR_U32(ctx, 31, 0x1E0210u);
    ctx->pc = 0x1E020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0208u;
    // 0x1e020c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1E0208u, 0x1E0210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0210u;
label_1e0210:
    // 0x1e0210: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0214: 0x16200074  bnez        $s1, . + 4 + (0x74 << 2)
    ctx->pc = 0x1E0214u;
    {
        const bool branch_taken_0x1e0214 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0214u;
        // 0x1e0218: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0214) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E021Cu;
    // 0x1e021c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1e021cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1e0220: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0220u;
    {
        const bool branch_taken_0x1e0220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0220u;
        // 0x1e0224: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0220) {
            ctx->pc = 0x1E0244u;
            goto label_1e0244;
        }
    }
    ctx->pc = 0x1E0228u;
    // 0x1e0228: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e0228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e022c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e022cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0230: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1e0230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0234: 0x8f86d844  lw          $a2, -0x27BC($gp)
    ctx->pc = 0x1e0234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957124)));
    // 0x1e0238: 0xc077db0  jal         func_1DF6C0
    ctx->pc = 0x1E0238u;
    SET_GPR_U32(ctx, 31, 0x1E0240u);
    ctx->pc = 0x1E023Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0238u;
    // 0x1e023c: 0x27a90024  addiu       $t1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6C0u, 0x1E0238u, 0x1E0240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0240u;
label_1e0240:
    // 0x1e0240: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0244:
    // 0x1e0244: 0x16200068  bnez        $s1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1E0244u;
    {
        const bool branch_taken_0x1e0244 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0244u;
        // 0x1e0248: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0244) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E024Cu;
    // 0x1e024c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1e024cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e0250: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e0250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e0254: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E0254u;
    {
        const bool branch_taken_0x1e0254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0254u;
        // 0x1e0258: 0x27a2001c  addiu       $v0, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0254) {
            ctx->pc = 0x1E02C0u;
            goto label_1e02c0;
        }
    }
    ctx->pc = 0x1E025Cu;
    // 0x1e025c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1e025cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e0260: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x1e0260u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x1e0264: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e0264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e0268: 0x24e7eee0  addiu       $a3, $a3, -0x1120
    ctx->pc = 0x1e0268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962912));
    // 0x1e026c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e026cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0270: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x1e0270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1e0274: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0274u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0278: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e0278u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e027c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1e027cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0280: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1e0280u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0284: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1E0284u;
    SET_GPR_U32(ctx, 31, 0x1E028Cu);
    ctx->pc = 0x1E0288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0284u;
    // 0x1e0288: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1E0284u, 0x1E028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E028Cu;
label_1e028c:
    // 0x1e028c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e028cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0290: 0x16200055  bnez        $s1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1E0290u;
    {
        const bool branch_taken_0x1e0290 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0290u;
        // 0x1e0294: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0290) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E0298u;
    // 0x1e0298: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1e0298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1e029c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E029Cu;
    {
        const bool branch_taken_0x1e029c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E02A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E029Cu;
        // 0x1e02a0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e029c) {
            ctx->pc = 0x1E02C0u;
            goto label_1e02c0;
        }
    }
    ctx->pc = 0x1E02A4u;
    // 0x1e02a4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e02a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e02a8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e02a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e02ac: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1e02acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e02b0: 0x8f86d844  lw          $a2, -0x27BC($gp)
    ctx->pc = 0x1e02b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957124)));
    // 0x1e02b4: 0xc077db0  jal         func_1DF6C0
    ctx->pc = 0x1E02B4u;
    SET_GPR_U32(ctx, 31, 0x1E02BCu);
    ctx->pc = 0x1E02B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E02B4u;
    // 0x1e02b8: 0x27a90024  addiu       $t1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6C0u, 0x1E02B4u, 0x1E02BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E02BCu;
label_1e02bc:
    // 0x1e02bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e02bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e02c0:
    // 0x1e02c0: 0x16200049  bnez        $s1, . + 4 + (0x49 << 2)
    ctx->pc = 0x1E02C0u;
    {
        const bool branch_taken_0x1e02c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E02C0u;
        // 0x1e02c4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e02c0) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E02C8u;
    // 0x1e02c8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1e02c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e02cc: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x1e02ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e02d0: 0x14530013  bne         $v0, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E02D0u;
    {
        const bool branch_taken_0x1e02d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1E02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E02D0u;
        // 0x1e02d4: 0x27b0001c  addiu       $s0, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e02d0) {
            ctx->pc = 0x1E0320u;
            goto label_1e0320;
        }
    }
    ctx->pc = 0x1E02D8u;
    // 0x1e02d8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1e02d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e02dc: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x1e02dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x1e02e0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e02e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e02e4: 0x24e7eee0  addiu       $a3, $a3, -0x1120
    ctx->pc = 0x1e02e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962912));
    // 0x1e02e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e02e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e02ec: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x1e02ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1e02f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e02f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e02f4: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x1e02f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1e02f8: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1E02F8u;
    SET_GPR_U32(ctx, 31, 0x1E0300u);
    ctx->pc = 0x1E02FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E02F8u;
    // 0x1e02fc: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1E02F8u, 0x1E0300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0300u;
label_1e0300:
    // 0x1e0300: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x1e0300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e0304: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1e0304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e0308: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e0308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e030c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e030cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0310: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1e0310u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e0314: 0xc077ee2  jal         func_1DFB88
    ctx->pc = 0x1E0314u;
    SET_GPR_U32(ctx, 31, 0x1E031Cu);
    ctx->pc = 0x1E0318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0314u;
    // 0x1e0318: 0x8f86d844  lw          $a2, -0x27BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFB88u, 0x1E0314u, 0x1E031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E031Cu;
label_1e031c:
    // 0x1e031c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e031cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0320:
    // 0x1e0320: 0x16200031  bnez        $s1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1E0320u;
    {
        const bool branch_taken_0x1e0320 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0320u;
        // 0x1e0324: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0320) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E0328u;
    // 0x1e0328: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1e0328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e032c: 0x14530020  bne         $v0, $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E032Cu;
    {
        const bool branch_taken_0x1e032c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1E0330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E032Cu;
        // 0x1e0330: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e032c) {
            ctx->pc = 0x1E03B0u;
            goto label_1e03b0;
        }
    }
    ctx->pc = 0x1E0334u;
    // 0x1e0334: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x1e0334u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e0338: 0x24100096  addiu       $s0, $zero, 0x96
    ctx->pc = 0x1e0338u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1e033c: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x1e033cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
    // 0x1e0340: 0x27b5001c  addiu       $s5, $sp, 0x1C
    ctx->pc = 0x1e0340u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1e0344: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x1e0344u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_1e0348:
    // 0x1e0348: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e0348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e034c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e034cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e0350: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e0350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0354: 0x2687eee0  addiu       $a3, $s4, -0x1120
    ctx->pc = 0x1e0354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962912));
    // 0x1e0358: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0358u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e035c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e035cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0360: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1E0360u;
    SET_GPR_U32(ctx, 31, 0x1E0368u);
    ctx->pc = 0x1E0364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0360u;
    // 0x1e0364: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1E0360u, 0x1E0368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0368u;
label_1e0368:
    // 0x1e0368: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0368u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e036c: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E036Cu;
    {
        const bool branch_taken_0x1e036c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E036Cu;
        // 0x1e0370: 0x26020019  addiu       $v0, $s0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e036c) {
            ctx->pc = 0x1E039Cu;
            goto label_1e039c;
        }
    }
    ctx->pc = 0x1E0374u;
    // 0x1e0374: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1e0374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1e0378: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E0378u;
    {
        const bool branch_taken_0x1e0378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0378u;
        // 0x1e037c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0378) {
            ctx->pc = 0x1E0398u;
            goto label_1e0398;
        }
    }
    ctx->pc = 0x1E0380u;
    // 0x1e0380: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e0380u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0384: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1e0384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0388: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1e0388u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e038c: 0xc077ee2  jal         func_1DFB88
    ctx->pc = 0x1E038Cu;
    SET_GPR_U32(ctx, 31, 0x1E0394u);
    ctx->pc = 0x1E0390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E038Cu;
    // 0x1e0390: 0x8f86d844  lw          $a2, -0x27BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFB88u, 0x1E038Cu, 0x1E0394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0394u;
label_1e0394:
    // 0x1e0394: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0398:
    // 0x1e0398: 0x26020019  addiu       $v0, $s0, 0x19
    ctx->pc = 0x1e0398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
label_1e039c:
    // 0x1e039c: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E039Cu;
    {
        const bool branch_taken_0x1e039c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E03A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E039Cu;
        // 0x1e03a0: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e039c) {
            ctx->pc = 0x1E03E4u;
            goto label_1e03e4;
        }
    }
    ctx->pc = 0x1E03A4u;
    // 0x1e03a4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1e03a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e03a8: 0x1053ffe7  beq         $v0, $s3, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1E03A8u;
    {
        const bool branch_taken_0x1e03a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1E03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03A8u;
        // 0x1e03ac: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03a8) {
            ctx->pc = 0x1E0348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e0348;
        }
    }
    ctx->pc = 0x1E03B0u;
label_1e03b0:
    // 0x1e03b0: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E03B0u;
    {
        const bool branch_taken_0x1e03b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E03B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03B0u;
        // 0x1e03b4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03b0) {
            ctx->pc = 0x1E03E8u;
            goto label_1e03e8;
        }
    }
    ctx->pc = 0x1E03B8u;
    // 0x1e03b8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1e03b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e03bc: 0xafd20000  sw          $s2, 0x0($fp)
    ctx->pc = 0x1e03bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 18));
    // 0x1e03c0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1e03c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e03c4: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E03C4u;
    {
        const bool branch_taken_0x1e03c4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03C4u;
        // 0x1e03c8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03c4) {
            ctx->pc = 0x1E03D4u;
            goto label_1e03d4;
        }
    }
    ctx->pc = 0x1E03CCu;
    // 0x1e03cc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1e03ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e03d0: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x1e03d0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_1e03d4:
    // 0x1e03d4: 0x12e0000c  beqz        $s7, . + 4 + (0xC << 2)
    ctx->pc = 0x1E03D4u;
    {
        const bool branch_taken_0x1e03d4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03D4u;
        // 0x1e03d8: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03d4) {
            ctx->pc = 0x1E0408u;
            goto label_1e0408;
        }
    }
    ctx->pc = 0x1E03DCu;
    // 0x1e03dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E03DCu;
    {
        const bool branch_taken_0x1e03dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E03E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03DCu;
        // 0x1e03e0: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03dc) {
            ctx->pc = 0x1E0408u;
            goto label_1e0408;
        }
    }
    ctx->pc = 0x1E03E4u;
label_1e03e4:
    // 0x1e03e4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1e03e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1e03e8:
    // 0x1e03e8: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1e03e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e03ec: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1e03ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x1e03f0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e03f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e03f4: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E03F4u;
    {
        const bool branch_taken_0x1e03f4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03F4u;
        // 0x1e03f8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03f4) {
            ctx->pc = 0x1E0400u;
            goto label_1e0400;
        }
    }
    ctx->pc = 0x1E03FCu;
    // 0x1e03fc: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x1e03fcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_1e0400:
    // 0x1e0400: 0x56e00001  bnel        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E0400u;
    {
        const bool branch_taken_0x1e0400 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0400) {
            ctx->pc = 0x1E0404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0400u;
            // 0x1e0404: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0408u;
            goto label_1e0408;
        }
    }
    ctx->pc = 0x1E0408u;
label_1e0408:
    // 0x1e0408: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1e0408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e040c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e040cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0410: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1e0410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e0414: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1e0414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e0418: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1e0418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e041c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1e041cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e0420: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1e0420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e0424: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1e0424u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e0428: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1e0428u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e042c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e042cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e0430: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1e0430u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e0434: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1e0434u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e0438: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e0438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e043c: 0xaf84d830  sw          $a0, -0x27D0($gp)
    ctx->pc = 0x1e043cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957104), GPR_U32(ctx, 4));
    // 0x1e0440: 0xaf83d834  sw          $v1, -0x27CC($gp)
    ctx->pc = 0x1e0440u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957108), GPR_U32(ctx, 3));
    // 0x1e0444: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0444u;
        // 0x1e0448: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E044Cu;
    // 0x1e044c: 0x0  nop
    ctx->pc = 0x1e044cu;
    // NOP
}
