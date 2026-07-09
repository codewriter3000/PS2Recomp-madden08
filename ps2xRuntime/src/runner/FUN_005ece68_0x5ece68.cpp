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

// Function: FUN_005ece68
// Address: 0x5ece68 - 0x5ed0b8
void FUN_005ece68_0x5ece68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ece68_0x5ece68");
#endif

    switch (ctx->pc) {
        case 0x5ece84u: goto label_5ece84;
        case 0x5ecec8u: goto label_5ecec8;
        case 0x5ecee8u: goto label_5ecee8;
        case 0x5ecf18u: goto label_5ecf18;
        case 0x5ecf38u: goto label_5ecf38;
        case 0x5ecf40u: goto label_5ecf40;
        case 0x5ecf54u: goto label_5ecf54;
        case 0x5ecf90u: goto label_5ecf90;
        case 0x5ecf9cu: goto label_5ecf9c;
        case 0x5ecfb0u: goto label_5ecfb0;
        case 0x5ecfccu: goto label_5ecfcc;
        case 0x5ecfd4u: goto label_5ecfd4;
        case 0x5ecff0u: goto label_5ecff0;
        case 0x5ecffcu: goto label_5ecffc;
        case 0x5ed010u: goto label_5ed010;
        case 0x5ed020u: goto label_5ed020;
        case 0x5ed040u: goto label_5ed040;
        case 0x5ed04cu: goto label_5ed04c;
        case 0x5ed060u: goto label_5ed060;
        case 0x5ed08cu: goto label_5ed08c;
        case 0x5ed0a4u: goto label_5ed0a4;
        default: break;
    }

    ctx->pc = 0x5ece68u;

    // 0x5ece68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5ece68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5ece6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5ece6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5ece70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ece70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ece74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5ece74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5ece78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ece78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ece7c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5ECE7Cu;
    SET_GPR_U32(ctx, 31, 0x5ECE84u);
    ctx->pc = 0x5ECE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECE7Cu;
    // 0x5ece80: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5ECE7Cu, 0x5ECE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECE84u;
label_5ece84:
    // 0x5ece84: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5ece84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ece88: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x5ece88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x5ece8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ece8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ece90: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x5ece90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ece94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5ece94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ece98: 0x0  nop
    ctx->pc = 0x5ece98u;
    // NOP
    // 0x5ece9c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5ECE9Cu;
    {
        const bool branch_taken_0x5ece9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ece9c) {
            ctx->pc = 0x5ECEC0u;
            goto label_5ecec0;
        }
    }
    ctx->pc = 0x5ECEA4u;
    // 0x5ecea4: 0x3c01c1d0  lui         $at, 0xC1D0
    ctx->pc = 0x5ecea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49616 << 16));
    // 0x5ecea8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ecea8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eceac: 0x0  nop
    ctx->pc = 0x5eceacu;
    // NOP
    // 0x5eceb0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5eceb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eceb4: 0x0  nop
    ctx->pc = 0x5eceb4u;
    // NOP
    // 0x5eceb8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5ECEB8u;
    {
        const bool branch_taken_0x5eceb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5eceb8) {
            ctx->pc = 0x5ECEE0u;
            goto label_5ecee0;
        }
    }
    ctx->pc = 0x5ECEC0u;
label_5ecec0:
    // 0x5ecec0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5ECEC0u;
    SET_GPR_U32(ctx, 31, 0x5ECEC8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5ECEC0u, 0x5ECEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECEC8u;
label_5ecec8:
    // 0x5ecec8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x5ecec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ececc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5ECECCu;
    {
        const bool branch_taken_0x5ececc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5ECED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECECCu;
        // 0x5eced0: 0x3c06008c  lui         $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ececc) {
            ctx->pc = 0x5ECEE0u;
            goto label_5ecee0;
        }
    }
    ctx->pc = 0x5ECED4u;
    // 0x5eced4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eced4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eced8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x5ECED8u;
    {
        const bool branch_taken_0x5eced8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ECEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECED8u;
        // 0x5ecedc: 0x24c6e0b0  addiu       $a2, $a2, -0x1F50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eced8) {
            ctx->pc = 0x5ECFE8u;
            goto label_5ecfe8;
        }
    }
    ctx->pc = 0x5ECEE0u;
label_5ecee0:
    // 0x5ecee0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5ECEE0u;
    SET_GPR_U32(ctx, 31, 0x5ECEE8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5ECEE0u, 0x5ECEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECEE8u;
label_5ecee8:
    // 0x5ecee8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ECEE8u;
    {
        const bool branch_taken_0x5ecee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ecee8) {
            ctx->pc = 0x5ECEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ECEE8u;
            // 0x5eceec: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ECF00u;
            goto label_5ecf00;
        }
    }
    ctx->pc = 0x5ECEF0u;
    // 0x5ecef0: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5ecef0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5ecef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecef8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5ECEF8u;
    {
        const bool branch_taken_0x5ecef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ECEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECEF8u;
        // 0x5ecefc: 0x24c6e0c0  addiu       $a2, $a2, -0x1F40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ecef8) {
            ctx->pc = 0x5ECFE8u;
            goto label_5ecfe8;
        }
    }
    ctx->pc = 0x5ECF00u;
label_5ecf00:
    // 0x5ecf00: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5ecf00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5ecf04: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x5ecf04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x5ecf08: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5ECF08u;
    {
        const bool branch_taken_0x5ecf08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ecf08) {
            ctx->pc = 0x5ECF30u;
            goto label_5ecf30;
        }
    }
    ctx->pc = 0x5ECF10u;
    // 0x5ecf10: 0xc147480  jal         func_51D200
    ctx->pc = 0x5ECF10u;
    SET_GPR_U32(ctx, 31, 0x5ECF18u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5ECF10u, 0x5ECF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECF18u;
label_5ecf18:
    // 0x5ecf18: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x5ecf18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ecf1c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5ECF1Cu;
    {
        const bool branch_taken_0x5ecf1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5ECF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECF1Cu;
        // 0x5ecf20: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ecf1c) {
            ctx->pc = 0x5ECF30u;
            goto label_5ecf30;
        }
    }
    ctx->pc = 0x5ECF24u;
    // 0x5ecf24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecf28: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x5ECF28u;
    {
        const bool branch_taken_0x5ecf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ECF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECF28u;
        // 0x5ecf2c: 0x24c67210  addiu       $a2, $a2, 0x7210 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ecf28) {
            ctx->pc = 0x5ECFE8u;
            goto label_5ecfe8;
        }
    }
    ctx->pc = 0x5ECF30u;
label_5ecf30:
    // 0x5ecf30: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5ECF30u;
    SET_GPR_U32(ctx, 31, 0x5ECF38u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5ECF30u, 0x5ECF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECF38u;
label_5ecf38:
    // 0x5ecf38: 0xc147480  jal         func_51D200
    ctx->pc = 0x5ECF38u;
    SET_GPR_U32(ctx, 31, 0x5ECF40u);
    ctx->pc = 0x5ECF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECF38u;
    // 0x5ecf3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5ECF38u, 0x5ECF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECF40u;
label_5ecf40:
    // 0x5ecf40: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5ecf40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5ecf44: 0x1603001f  bne         $s0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x5ECF44u;
    {
        const bool branch_taken_0x5ecf44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x5ecf44) {
            ctx->pc = 0x5ECFC4u;
            goto label_5ecfc4;
        }
    }
    ctx->pc = 0x5ECF4Cu;
    // 0x5ecf4c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5ECF4Cu;
    SET_GPR_U32(ctx, 31, 0x5ECF54u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5ECF4Cu, 0x5ECF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECF54u;
label_5ecf54:
    // 0x5ecf54: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x5ecf54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ecf58: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x5ECF58u;
    {
        const bool branch_taken_0x5ecf58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5ECF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECF58u;
        // 0x5ecf5c: 0x3c06008c  lui         $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ecf58) {
            ctx->pc = 0x5ECFC4u;
            goto label_5ecfc4;
        }
    }
    ctx->pc = 0x5ECF60u;
    // 0x5ecf60: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5ecf60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5ecf64: 0x8e270024  lw          $a3, 0x24($s1)
    ctx->pc = 0x5ecf64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5ecf68: 0x24c6e0d0  addiu       $a2, $a2, -0x1F30
    ctx->pc = 0x5ecf68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959312));
    // 0x5ecf6c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ecf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ecf70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecf70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecf74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ecf74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecf78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ecf78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ecf7c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x5ecf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x5ecf80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ecf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ecf84: 0x24420064  addiu       $v0, $v0, 0x64
    ctx->pc = 0x5ecf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
    // 0x5ecf88: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5ECF88u;
    SET_GPR_U32(ctx, 31, 0x5ECF90u);
    ctx->pc = 0x5ECF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECF88u;
    // 0x5ecf8c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5ECF88u, 0x5ECF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECF90u;
label_5ecf90:
    // 0x5ecf90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecf94: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5ECF94u;
    SET_GPR_U32(ctx, 31, 0x5ECF9Cu);
    ctx->pc = 0x5ECF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECF94u;
    // 0x5ecf98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5ECF94u, 0x5ECF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECF9Cu;
label_5ecf9c:
    // 0x5ecf9c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5ecf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5ecfa0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5ecfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ecfa4: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5ecfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5ecfa8: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5ECFA8u;
    SET_GPR_U32(ctx, 31, 0x5ECFB0u);
    ctx->pc = 0x5ECFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECFA8u;
    // 0x5ecfac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5ECFA8u, 0x5ECFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECFB0u;
label_5ecfb0:
    // 0x5ecfb0: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x5ecfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x5ecfb4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ecfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ecfb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ecfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ecfbc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5ECFBCu;
    {
        const bool branch_taken_0x5ecfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ECFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECFBCu;
        // 0x5ecfc0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ecfbc) {
            ctx->pc = 0x5ED060u;
            goto label_5ed060;
        }
    }
    ctx->pc = 0x5ECFC4u;
label_5ecfc4:
    // 0x5ecfc4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ECFC4u;
    SET_GPR_U32(ctx, 31, 0x5ECFCCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ECFC4u, 0x5ECFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECFCCu;
label_5ecfcc:
    // 0x5ecfcc: 0xc147480  jal         func_51D200
    ctx->pc = 0x5ECFCCu;
    SET_GPR_U32(ctx, 31, 0x5ECFD4u);
    ctx->pc = 0x5ECFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECFCCu;
    // 0x5ecfd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5ECFCCu, 0x5ECFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECFD4u;
label_5ecfd4:
    // 0x5ecfd4: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5ecfd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5ecfd8: 0x1603000f  bne         $s0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5ECFD8u;
    {
        const bool branch_taken_0x5ecfd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x5ECFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECFD8u;
        // 0x5ecfdc: 0x3c06008c  lui         $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ecfd8) {
            ctx->pc = 0x5ED018u;
            goto label_5ed018;
        }
    }
    ctx->pc = 0x5ECFE0u;
    // 0x5ecfe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecfe4: 0x24c6e0e0  addiu       $a2, $a2, -0x1F20
    ctx->pc = 0x5ecfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959328));
label_5ecfe8:
    // 0x5ecfe8: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5ECFE8u;
    SET_GPR_U32(ctx, 31, 0x5ECFF0u);
    ctx->pc = 0x5ECFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECFE8u;
    // 0x5ecfec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5ECFE8u, 0x5ECFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECFF0u;
label_5ecff0:
    // 0x5ecff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ecff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecff4: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5ECFF4u;
    SET_GPR_U32(ctx, 31, 0x5ECFFCu);
    ctx->pc = 0x5ECFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECFF4u;
    // 0x5ecff8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5ECFF4u, 0x5ECFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECFFCu;
label_5ecffc:
    // 0x5ecffc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5ecffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5ed000: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5ed000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ed004: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5ed004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5ed008: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5ED008u;
    SET_GPR_U32(ctx, 31, 0x5ED010u);
    ctx->pc = 0x5ED00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED008u;
    // 0x5ed00c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5ED008u, 0x5ED010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED010u;
label_5ed010:
    // 0x5ed010: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5ED010u;
    {
        const bool branch_taken_0x5ed010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ED014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED010u;
        // 0x5ed014: 0x8e23002c  lw          $v1, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed010) {
            ctx->pc = 0x5ED064u;
            goto label_5ed064;
        }
    }
    ctx->pc = 0x5ED018u;
label_5ed018:
    // 0x5ed018: 0xc147480  jal         func_51D200
    ctx->pc = 0x5ED018u;
    SET_GPR_U32(ctx, 31, 0x5ED020u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5ED018u, 0x5ED020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED020u;
label_5ed020:
    // 0x5ed020: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x5ed020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5ed024: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5ED024u;
    {
        const bool branch_taken_0x5ed024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5ed024) {
            ctx->pc = 0x5ED028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ED024u;
            // 0x5ed028: 0x8e23002c  lw          $v1, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ED064u;
            goto label_5ed064;
        }
    }
    ctx->pc = 0x5ED02Cu;
    // 0x5ed02c: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5ed02cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5ed030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ed030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed034: 0x24c6e0b0  addiu       $a2, $a2, -0x1F50
    ctx->pc = 0x5ed034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959280));
    // 0x5ed038: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5ED038u;
    SET_GPR_U32(ctx, 31, 0x5ED040u);
    ctx->pc = 0x5ED03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED038u;
    // 0x5ed03c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5ED038u, 0x5ED040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED040u;
label_5ed040:
    // 0x5ed040: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ed040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed044: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5ED044u;
    SET_GPR_U32(ctx, 31, 0x5ED04Cu);
    ctx->pc = 0x5ED048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED044u;
    // 0x5ed048: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5ED044u, 0x5ED04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED04Cu;
label_5ed04c:
    // 0x5ed04c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5ed04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5ed050: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5ed050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ed054: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5ed054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5ed058: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5ED058u;
    SET_GPR_U32(ctx, 31, 0x5ED060u);
    ctx->pc = 0x5ED05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED058u;
    // 0x5ed05c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5ED058u, 0x5ED060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED060u;
label_5ed060:
    // 0x5ed060: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x5ed060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_5ed064:
    // 0x5ed064: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ed064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ed068: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ed068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ed06c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5ed06cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5ed070: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x5ed070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x5ed074: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x5ed074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x5ed078: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5ed078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ed07c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5ed07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5ed080: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x5ed080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5ed084: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5ED084u;
    SET_GPR_U32(ctx, 31, 0x5ED08Cu);
    ctx->pc = 0x5ED088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED084u;
    // 0x5ed088: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5ED084u, 0x5ED08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED08Cu;
label_5ed08c:
    // 0x5ed08c: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x5ed08cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x5ed090: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ed090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ed094: 0x34a5006d  ori         $a1, $a1, 0x6D
    ctx->pc = 0x5ed094u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)109);
    // 0x5ed098: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5ed098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ed09c: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x5ED09Cu;
    SET_GPR_U32(ctx, 31, 0x5ED0A4u);
    ctx->pc = 0x5ED0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED09Cu;
    // 0x5ed0a0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x5ED09Cu, 0x5ED0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED0A4u;
label_5ed0a4:
    // 0x5ed0a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ed0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ed0a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ed0a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ed0ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ed0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ed0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5ED0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ED0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED0B0u;
        // 0x5ed0b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ED0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ED0B8u;
}
