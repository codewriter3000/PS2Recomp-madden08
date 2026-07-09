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

// Function: FUN_00612ab8
// Address: 0x612ab8 - 0x612c60
void FUN_00612ab8_0x612ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00612ab8_0x612ab8");
#endif

    switch (ctx->pc) {
        case 0x612ae4u: goto label_612ae4;
        case 0x612b6cu: goto label_612b6c;
        case 0x612bacu: goto label_612bac;
        case 0x612bc0u: goto label_612bc0;
        case 0x612bd0u: goto label_612bd0;
        case 0x612be4u: goto label_612be4;
        case 0x612c24u: goto label_612c24;
        case 0x612c38u: goto label_612c38;
        case 0x612c48u: goto label_612c48;
        default: break;
    }

    ctx->pc = 0x612ab8u;

    // 0x612ab8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x612ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x612abc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x612abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x612ac0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x612ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x612ac4: 0x24a50c28  addiu       $a1, $a1, 0xC28
    ctx->pc = 0x612ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3112));
    // 0x612ac8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x612ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612acc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x612accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x612ad0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x612ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x612ad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x612ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612ad8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x612ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x612adc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x612ADCu;
    SET_GPR_U32(ctx, 31, 0x612AE4u);
    ctx->pc = 0x612AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612ADCu;
    // 0x612ae0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x612ADCu, 0x612AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612AE4u;
label_612ae4:
    // 0x612ae4: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x612ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x612ae8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x612ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x612aec: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x612AECu;
    {
        const bool branch_taken_0x612aec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x612AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612AECu;
        // 0x612af0: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612aec) {
            ctx->pc = 0x612B48u;
            goto label_612b48;
        }
    }
    ctx->pc = 0x612AF4u;
    // 0x612af4: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x612af4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x612af8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x612AF8u;
    {
        const bool branch_taken_0x612af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x612AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612AF8u;
        // 0x612afc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612af8) {
            ctx->pc = 0x612B10u;
            goto label_612b10;
        }
    }
    ctx->pc = 0x612B00u;
    // 0x612b00: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x612B00u;
    {
        const bool branch_taken_0x612b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x612b00) {
            ctx->pc = 0x612B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612B00u;
            // 0x612b04: 0xc601003c  lwc1        $f1, 0x3C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x612B24u;
            goto label_612b24;
        }
    }
    ctx->pc = 0x612B08u;
    // 0x612b08: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x612B08u;
    {
        const bool branch_taken_0x612b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612B08u;
        // 0x612b0c: 0x8e02004c  lw          $v0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612b08) {
            ctx->pc = 0x612B50u;
            goto label_612b50;
        }
    }
    ctx->pc = 0x612B10u;
label_612b10:
    // 0x612b10: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x612b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x612b14: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x612B14u;
    {
        const bool branch_taken_0x612b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x612b14) {
            ctx->pc = 0x612B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612B14u;
            // 0x612b18: 0x8e02004c  lw          $v0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x612B50u;
            goto label_612b50;
        }
    }
    ctx->pc = 0x612B1Cu;
    // 0x612b1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x612B1Cu;
    {
        const bool branch_taken_0x612b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612B1Cu;
        // 0x612b20: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612b1c) {
            ctx->pc = 0x612B4Cu;
            goto label_612b4c;
        }
    }
    ctx->pc = 0x612B24u;
label_612b24:
    // 0x612b24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x612b24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x612b28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x612b28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612b2c: 0x0  nop
    ctx->pc = 0x612b2cu;
    // NOP
    // 0x612b30: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x612b30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612b34: 0x0  nop
    ctx->pc = 0x612b34u;
    // NOP
    // 0x612b38: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x612B38u;
    {
        const bool branch_taken_0x612b38 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x612B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612B38u;
        // 0x612b3c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612b38) {
            ctx->pc = 0x612B4Cu;
            goto label_612b4c;
        }
    }
    ctx->pc = 0x612B40u;
    // 0x612b40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x612B40u;
    {
        const bool branch_taken_0x612b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612B40u;
        // 0x612b44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612b40) {
            ctx->pc = 0x612B4Cu;
            goto label_612b4c;
        }
    }
    ctx->pc = 0x612B48u;
label_612b48:
    // 0x612b48: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x612b48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_612b4c:
    // 0x612b4c: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x612b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_612b50:
    // 0x612b50: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x612b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x612b54: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x612b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x612b58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x612b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612b5c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x612b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x612b60: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x612b60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x612b64: 0xc184a1a  jal         func_612868
    ctx->pc = 0x612B64u;
    SET_GPR_U32(ctx, 31, 0x612B6Cu);
    ctx->pc = 0x612B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612B64u;
    // 0x612b68: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612868u, 0x612B64u, 0x612B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612B6Cu;
label_612b6c:
    // 0x612b6c: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x612b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x612b70: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x612b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x612b74: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x612b74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x612b78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x612b78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612b7c: 0x0  nop
    ctx->pc = 0x612b7cu;
    // NOP
    // 0x612b80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x612b80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612b84: 0x0  nop
    ctx->pc = 0x612b84u;
    // NOP
    // 0x612b88: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x612B88u;
    {
        const bool branch_taken_0x612b88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x612B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612B88u;
        // 0x612b8c: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612b88) {
            ctx->pc = 0x612BD4u;
            goto label_612bd4;
        }
    }
    ctx->pc = 0x612B90u;
    // 0x612b90: 0x82020055  lb          $v0, 0x55($s0)
    ctx->pc = 0x612b90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 85)));
    // 0x612b94: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x612b94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x612b98: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x612B98u;
    {
        const bool branch_taken_0x612b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x612B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612B98u;
        // 0x612b9c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612b98) {
            ctx->pc = 0x612BB4u;
            goto label_612bb4;
        }
    }
    ctx->pc = 0x612BA0u;
    // 0x612ba0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x612ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612ba4: 0xc184a1a  jal         func_612868
    ctx->pc = 0x612BA4u;
    SET_GPR_U32(ctx, 31, 0x612BACu);
    ctx->pc = 0x612BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612BA4u;
    // 0x612ba8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612868u, 0x612BA4u, 0x612BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612BACu;
label_612bac:
    // 0x612bac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x612BACu;
    {
        const bool branch_taken_0x612bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612BACu;
        // 0x612bb0: 0xc60c0024  lwc1        $f12, 0x24($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x612bac) {
            ctx->pc = 0x612BC4u;
            goto label_612bc4;
        }
    }
    ctx->pc = 0x612BB4u;
label_612bb4:
    // 0x612bb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x612bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612bb8: 0xc184a1a  jal         func_612868
    ctx->pc = 0x612BB8u;
    SET_GPR_U32(ctx, 31, 0x612BC0u);
    ctx->pc = 0x612BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612BB8u;
    // 0x612bbc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612868u, 0x612BB8u, 0x612BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612BC0u;
label_612bc0:
    // 0x612bc0: 0xc60c0024  lwc1        $f12, 0x24($s0)
    ctx->pc = 0x612bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_612bc4:
    // 0x612bc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x612bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612bc8: 0xc1849d4  jal         func_612750
    ctx->pc = 0x612BC8u;
    SET_GPR_U32(ctx, 31, 0x612BD0u);
    ctx->pc = 0x612BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612BC8u;
    // 0x612bcc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612750u, 0x612BC8u, 0x612BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612BD0u;
label_612bd0:
    // 0x612bd0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x612bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_612bd4:
    // 0x612bd4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x612bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x612bd8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x612bd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612bdc: 0xc184a8c  jal         func_612A30
    ctx->pc = 0x612BDCu;
    SET_GPR_U32(ctx, 31, 0x612BE4u);
    ctx->pc = 0x612BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612BDCu;
    // 0x612be0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612A30u, 0x612BDCu, 0x612BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612BE4u;
label_612be4:
    // 0x612be4: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x612be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x612be8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x612be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x612bec: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x612becu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x612bf0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x612bf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612bf4: 0x0  nop
    ctx->pc = 0x612bf4u;
    // NOP
    // 0x612bf8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x612bf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612bfc: 0x0  nop
    ctx->pc = 0x612bfcu;
    // NOP
    // 0x612c00: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x612C00u;
    {
        const bool branch_taken_0x612c00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x612c00) {
            ctx->pc = 0x612C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612C00u;
            // 0x612c04: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x612C4Cu;
            goto label_612c4c;
        }
    }
    ctx->pc = 0x612C08u;
    // 0x612c08: 0x82020055  lb          $v0, 0x55($s0)
    ctx->pc = 0x612c08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 85)));
    // 0x612c0c: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x612c0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x612c10: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x612C10u;
    {
        const bool branch_taken_0x612c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x612C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612C10u;
        // 0x612c14: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612c10) {
            ctx->pc = 0x612C2Cu;
            goto label_612c2c;
        }
    }
    ctx->pc = 0x612C18u;
    // 0x612c18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x612c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612c1c: 0xc184a8c  jal         func_612A30
    ctx->pc = 0x612C1Cu;
    SET_GPR_U32(ctx, 31, 0x612C24u);
    ctx->pc = 0x612C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612C1Cu;
    // 0x612c20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612A30u, 0x612C1Cu, 0x612C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612C24u;
label_612c24:
    // 0x612c24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x612C24u;
    {
        const bool branch_taken_0x612c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612C24u;
        // 0x612c28: 0xc60c0024  lwc1        $f12, 0x24($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x612c24) {
            ctx->pc = 0x612C3Cu;
            goto label_612c3c;
        }
    }
    ctx->pc = 0x612C2Cu;
label_612c2c:
    // 0x612c2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x612c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612c30: 0xc184a8c  jal         func_612A30
    ctx->pc = 0x612C30u;
    SET_GPR_U32(ctx, 31, 0x612C38u);
    ctx->pc = 0x612C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612C30u;
    // 0x612c34: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612A30u, 0x612C30u, 0x612C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612C38u;
label_612c38:
    // 0x612c38: 0xc60c0024  lwc1        $f12, 0x24($s0)
    ctx->pc = 0x612c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_612c3c:
    // 0x612c3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x612c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612c40: 0xc184a44  jal         func_612910
    ctx->pc = 0x612C40u;
    SET_GPR_U32(ctx, 31, 0x612C48u);
    ctx->pc = 0x612C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612C40u;
    // 0x612c44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612910u, 0x612C40u, 0x612C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612C48u;
label_612c48:
    // 0x612c48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x612c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_612c4c:
    // 0x612c4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x612c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x612c50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x612c50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x612c54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x612c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x612c58: 0x3e00008  jr          $ra
    ctx->pc = 0x612C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x612C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612C58u;
        // 0x612c5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x612C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x612C60u;
}
