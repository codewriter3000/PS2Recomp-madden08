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

// Function: sub_004FFCA0
// Address: 0x4ffca0 - 0x4ffdd0
void sub_004FFCA0_0x4ffca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FFCA0_0x4ffca0");
#endif

    switch (ctx->pc) {
        case 0x4ffcecu: goto label_4ffcec;
        case 0x4ffd0cu: goto label_4ffd0c;
        case 0x4ffd20u: goto label_4ffd20;
        case 0x4ffd2cu: goto label_4ffd2c;
        case 0x4ffd70u: goto label_4ffd70;
        default: break;
    }

    ctx->pc = 0x4ffca0u;

    // 0x4ffca0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4ffca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4ffca4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ffca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ffca8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ffca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ffcac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ffcacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffcb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ffcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ffcb4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4ffcb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffcb8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4ffcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4ffcbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4ffcbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffcc0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x4ffcc0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4ffcc4: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x4ffcc4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x4ffcc8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ffcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ffccc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4ffcccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4ffcd0: 0x12460003  beq         $s2, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FFCD0u;
    {
        const bool branch_taken_0x4ffcd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        ctx->pc = 0x4FFCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFCD0u;
        // 0x4ffcd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffcd0) {
            ctx->pc = 0x4FFCE0u;
            goto label_4ffce0;
        }
    }
    ctx->pc = 0x4FFCD8u;
    // 0x4ffcd8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4FFCD8u;
    {
        const bool branch_taken_0x4ffcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FFCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFCD8u;
        // 0x4ffcdc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffcd8) {
            ctx->pc = 0x4FFDA4u;
            goto label_4ffda4;
        }
    }
    ctx->pc = 0x4FFCE0u;
label_4ffce0:
    // 0x4ffce0: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4ffce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ffce4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FFCE4u;
    SET_GPR_U32(ctx, 31, 0x4FFCECu);
    ctx->pc = 0x4FFCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFCE4u;
    // 0x4ffce8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FFCE4u, 0x4FFCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFCECu;
label_4ffcec:
    // 0x4ffcec: 0x3c03004a  lui         $v1, 0x4A
    ctx->pc = 0x4ffcecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)74 << 16));
    // 0x4ffcf0: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4ffcf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4ffcf4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ffcf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ffcf8: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4FFCF8u;
    {
        const bool branch_taken_0x4ffcf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FFCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFCF8u;
        // 0x4ffcfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffcf8) {
            ctx->pc = 0x4FFD5Cu;
            goto label_4ffd5c;
        }
    }
    ctx->pc = 0x4FFD00u;
    // 0x4ffd00: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4ffd00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ffd04: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FFD04u;
    SET_GPR_U32(ctx, 31, 0x4FFD0Cu);
    ctx->pc = 0x4FFD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFD04u;
    // 0x4ffd08: 0x3c130080  lui         $s3, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FFD04u, 0x4FFD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFD0Cu;
label_4ffd0c:
    // 0x4ffd0c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x4ffd0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ffd10: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FFD10u;
    {
        const bool branch_taken_0x4ffd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ffd10) {
            ctx->pc = 0x4FFD5Cu;
            goto label_4ffd5c;
        }
    }
    ctx->pc = 0x4FFD18u;
    // 0x4ffd18: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4FFD18u;
    SET_GPR_U32(ctx, 31, 0x4FFD20u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4FFD18u, 0x4FFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFD20u;
label_4ffd20:
    // 0x4ffd20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ffd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ffd24: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4FFD24u;
    SET_GPR_U32(ctx, 31, 0x4FFD2Cu);
    ctx->pc = 0x4FFD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFD24u;
    // 0x4ffd28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4FFD24u, 0x4FFD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFD2Cu;
label_4ffd2c:
    // 0x4ffd2c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4ffd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ffd30: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4FFD30u;
    {
        const bool branch_taken_0x4ffd30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FFD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFD30u;
        // 0x4ffd34: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffd30) {
            ctx->pc = 0x4FFD5Cu;
            goto label_4ffd5c;
        }
    }
    ctx->pc = 0x4FFD38u;
    // 0x4ffd38: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4ffd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ffd3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ffd3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ffd40: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x4ffd40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4ffd44: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ffd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ffd48: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x4ffd48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ffd4c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4FFD4Cu;
    {
        const bool branch_taken_0x4ffd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FFD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFD4Cu;
        // 0x4ffd50: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffd4c) {
            ctx->pc = 0x4FFDA4u;
            goto label_4ffda4;
        }
    }
    ctx->pc = 0x4FFD54u;
    // 0x4ffd54: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4FFD54u;
    {
        const bool branch_taken_0x4ffd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFD54u;
        // 0x4ffd58: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffd54) {
            ctx->pc = 0x4FFDA4u;
            goto label_4ffda4;
        }
    }
    ctx->pc = 0x4FFD5Cu;
label_4ffd5c:
    // 0x4ffd5c: 0x52800013  beql        $s4, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x4FFD5Cu;
    {
        const bool branch_taken_0x4ffd5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ffd5c) {
            ctx->pc = 0x4FFD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FFD5Cu;
            // 0x4ffd60: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FFDACu;
            goto label_4ffdac;
        }
    }
    ctx->pc = 0x4FFD64u;
    // 0x4ffd64: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4ffd64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ffd68: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FFD68u;
    SET_GPR_U32(ctx, 31, 0x4FFD70u);
    ctx->pc = 0x4FFD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FFD68u;
    // 0x4ffd6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FFD68u, 0x4FFD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FFD70u;
label_4ffd70:
    // 0x4ffd70: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4ffd70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4ffd74: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4ffd74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4ffd78: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ffd78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ffd7c: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4FFD7Cu;
    {
        const bool branch_taken_0x4ffd7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ffd7c) {
            ctx->pc = 0x4FFD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FFD7Cu;
            // 0x4ffd80: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FFDACu;
            goto label_4ffdac;
        }
    }
    ctx->pc = 0x4FFD84u;
    // 0x4ffd84: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4ffd84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4ffd88: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ffd88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ffd8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ffd8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ffd90: 0x0  nop
    ctx->pc = 0x4ffd90u;
    // NOP
    // 0x4ffd94: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4ffd94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ffd98: 0x0  nop
    ctx->pc = 0x4ffd98u;
    // NOP
    // 0x4ffd9c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FFD9Cu;
    {
        const bool branch_taken_0x4ffd9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFD9Cu;
        // 0x4ffda0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ffd9c) {
            ctx->pc = 0x4FFDA8u;
            goto label_4ffda8;
        }
    }
    ctx->pc = 0x4FFDA4u;
label_4ffda4:
    // 0x4ffda4: 0xa2020215  sb          $v0, 0x215($s0)
    ctx->pc = 0x4ffda4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
label_4ffda8:
    // 0x4ffda8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ffda8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4ffdac:
    // 0x4ffdac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ffdacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ffdb0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ffdb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ffdb4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ffdb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ffdb8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4ffdb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ffdbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ffdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ffdc0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4ffdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ffdc4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FFDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FFDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FFDC4u;
        // 0x4ffdc8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FFDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FFDCCu;
    // 0x4ffdcc: 0x0  nop
    ctx->pc = 0x4ffdccu;
    // NOP
}
