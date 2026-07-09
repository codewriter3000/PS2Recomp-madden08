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

// Function: sub_004D9A78
// Address: 0x4d9a78 - 0x4d9bf8
void sub_004D9A78_0x4d9a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D9A78_0x4d9a78");
#endif

    switch (ctx->pc) {
        case 0x4d9ae4u: goto label_4d9ae4;
        case 0x4d9b64u: goto label_4d9b64;
        case 0x4d9bb8u: goto label_4d9bb8;
        default: break;
    }

    ctx->pc = 0x4d9a78u;

    // 0x4d9a78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4d9a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4d9a7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4d9a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d9a80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4d9a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4d9a84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4d9a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4d9a88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4d9a88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9a8c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4d9a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4d9a90: 0x26500150  addiu       $s0, $s2, 0x150
    ctx->pc = 0x4d9a90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4d9a94: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4d9a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4d9a98: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4d9a98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9a9c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4d9a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4d9aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4d9aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4d9aa4: 0x9203002d  lbu         $v1, 0x2D($s0)
    ctx->pc = 0x4d9aa4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
    // 0x4d9aa8: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4D9AA8u;
    {
        const bool branch_taken_0x4d9aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D9AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9AA8u;
        // 0x4d9aac: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9aa8) {
            ctx->pc = 0x4D9B88u;
            goto label_4d9b88;
        }
    }
    ctx->pc = 0x4D9AB0u;
    // 0x4d9ab0: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x4d9ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d9ab4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4d9ab4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d9ab8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4d9ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4d9abc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d9abcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d9ac0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d9ac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9ac4: 0x0  nop
    ctx->pc = 0x4d9ac4u;
    // NOP
    // 0x4d9ac8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4d9ac8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9acc: 0x0  nop
    ctx->pc = 0x4d9accu;
    // NOP
    // 0x4d9ad0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4D9AD0u;
    {
        const bool branch_taken_0x4d9ad0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D9AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9AD0u;
        // 0x4d9ad4: 0xa2130031  sb          $s3, 0x31($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9ad0) {
            ctx->pc = 0x4D9AF8u;
            goto label_4d9af8;
        }
    }
    ctx->pc = 0x4D9AD8u;
    // 0x4d9ad8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x4d9ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4d9adc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D9ADCu;
    SET_GPR_U32(ctx, 31, 0x4D9AE4u);
    ctx->pc = 0x4D9AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9ADCu;
    // 0x4d9ae0: 0x8e4501d0  lw          $a1, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D9ADCu, 0x4D9AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9AE4u;
label_4d9ae4:
    // 0x4d9ae4: 0x3c030078  lui         $v1, 0x78
    ctx->pc = 0x4d9ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)120 << 16));
    // 0x4d9ae8: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x4d9ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x4d9aec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d9aecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d9af0: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4D9AF0u;
    {
        const bool branch_taken_0x4d9af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d9af0) {
            ctx->pc = 0x4D9AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9AF0u;
            // 0x4d9af4: 0xa2130030  sb          $s3, 0x30($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9AF8u;
            goto label_4d9af8;
        }
    }
    ctx->pc = 0x4D9AF8u;
label_4d9af8:
    // 0x4d9af8: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x4d9af8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x4d9afc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4D9AFCu;
    {
        const bool branch_taken_0x4d9afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D9B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9AFCu;
        // 0x4d9b00: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9afc) {
            ctx->pc = 0x4D9B3Cu;
            goto label_4d9b3c;
        }
    }
    ctx->pc = 0x4D9B04u;
    // 0x4d9b04: 0x92020039  lbu         $v0, 0x39($s0)
    ctx->pc = 0x4d9b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 57)));
    // 0x4d9b08: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4D9B08u;
    {
        const bool branch_taken_0x4d9b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9b08) {
            ctx->pc = 0x4D9B88u;
            goto label_4d9b88;
        }
    }
    ctx->pc = 0x4D9B10u;
    // 0x4d9b10: 0x92020032  lbu         $v0, 0x32($s0)
    ctx->pc = 0x4d9b10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x4d9b14: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4D9B14u;
    {
        const bool branch_taken_0x4d9b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9b14) {
            ctx->pc = 0x4D9B88u;
            goto label_4d9b88;
        }
    }
    ctx->pc = 0x4D9B1Cu;
    // 0x4d9b1c: 0xc6210028  lwc1        $f1, 0x28($s1)
    ctx->pc = 0x4d9b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d9b20: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d9b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d9b24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d9b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9b28: 0x0  nop
    ctx->pc = 0x4d9b28u;
    // NOP
    // 0x4d9b2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d9b2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9b30: 0x0  nop
    ctx->pc = 0x4d9b30u;
    // NOP
    // 0x4d9b34: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4D9B34u;
    {
        const bool branch_taken_0x4d9b34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9b34) {
            ctx->pc = 0x4D9B88u;
            goto label_4d9b88;
        }
    }
    ctx->pc = 0x4D9B3Cu;
label_4d9b3c:
    // 0x4d9b3c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4d9b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4d9b40: 0xa2030035  sb          $v1, 0x35($s0)
    ctx->pc = 0x4d9b40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 3));
    // 0x4d9b44: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d9b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d9b48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d9b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d9b4c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x4d9b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4d9b50: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x4d9b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x4d9b54: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x4d9b54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x4d9b58: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x4d9b58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
    // 0x4d9b5c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D9B5Cu;
    SET_GPR_U32(ctx, 31, 0x4D9B64u);
    ctx->pc = 0x4D9B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9B5Cu;
    // 0x4d9b60: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D9B5Cu, 0x4D9B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9B64u;
label_4d9b64:
    // 0x4d9b64: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4d9b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4d9b68: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4d9b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4d9b6c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d9b6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d9b70: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D9B70u;
    {
        const bool branch_taken_0x4d9b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9B70u;
        // 0x4d9b74: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9b70) {
            ctx->pc = 0x4D9B84u;
            goto label_4d9b84;
        }
    }
    ctx->pc = 0x4D9B78u;
    // 0x4d9b78: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x4d9b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4d9b7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D9B7Cu;
    {
        const bool branch_taken_0x4d9b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9B7Cu;
        // 0x4d9b80: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9b7c) {
            ctx->pc = 0x4D9B88u;
            goto label_4d9b88;
        }
    }
    ctx->pc = 0x4D9B84u;
label_4d9b84:
    // 0x4d9b84: 0xa202002c  sb          $v0, 0x2C($s0)
    ctx->pc = 0x4d9b84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
label_4d9b88:
    // 0x4d9b88: 0x52800013  beql        $s4, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x4D9B88u;
    {
        const bool branch_taken_0x4d9b88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9b88) {
            ctx->pc = 0x4D9B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9B88u;
            // 0x4d9b8c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9BD8u;
            goto label_4d9bd8;
        }
    }
    ctx->pc = 0x4D9B90u;
    // 0x4d9b90: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4d9b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4d9b94: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4d9b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4d9b98: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d9b98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d9b9c: 0x5464000e  bnel        $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x4D9B9Cu;
    {
        const bool branch_taken_0x4d9b9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d9b9c) {
            ctx->pc = 0x4D9BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9B9Cu;
            // 0x4d9ba0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9BD8u;
            goto label_4d9bd8;
        }
    }
    ctx->pc = 0x4D9BA4u;
    // 0x4d9ba4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x4d9ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4d9ba8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4d9ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4d9bac: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4d9bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4d9bb0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D9BB0u;
    SET_GPR_U32(ctx, 31, 0x4D9BB8u);
    ctx->pc = 0x4D9BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9BB0u;
    // 0x4d9bb4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D9BB0u, 0x4D9BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9BB8u;
label_4d9bb8:
    // 0x4d9bb8: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x4d9bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x4d9bbc: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4d9bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4d9bc0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d9bc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d9bc4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D9BC4u;
    {
        const bool branch_taken_0x4d9bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d9bc4) {
            ctx->pc = 0x4D9BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9BC4u;
            // 0x4d9bc8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9BD8u;
            goto label_4d9bd8;
        }
    }
    ctx->pc = 0x4D9BCCu;
    // 0x4d9bcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d9bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d9bd0: 0xa2020031  sb          $v0, 0x31($s0)
    ctx->pc = 0x4d9bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d9bd4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4d9bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4d9bd8:
    // 0x4d9bd8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4d9bd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d9bdc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4d9bdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d9be0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4d9be0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d9be4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4d9be4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d9be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d9be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d9bec: 0x3e00008  jr          $ra
    ctx->pc = 0x4D9BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9BECu;
        // 0x4d9bf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D9BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D9BF4u;
    // 0x4d9bf4: 0x0  nop
    ctx->pc = 0x4d9bf4u;
    // NOP
}
