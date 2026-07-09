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

// Function: sub_0050FE90
// Address: 0x50fe90 - 0x510050
void sub_0050FE90_0x50fe90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050FE90_0x50fe90");
#endif

    switch (ctx->pc) {
        case 0x50feb8u: goto label_50feb8;
        case 0x50ff50u: goto label_50ff50;
        case 0x50ff6cu: goto label_50ff6c;
        case 0x50ffb4u: goto label_50ffb4;
        case 0x50ffe0u: goto label_50ffe0;
        case 0x510014u: goto label_510014;
        default: break;
    }

    ctx->pc = 0x50fe90u;

    // 0x50fe90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x50fe90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x50fe94: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x50fe94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x50fe98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x50fe98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x50fe9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50fe9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50fea0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x50fea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x50fea4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x50fea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50fea8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50fea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50feac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x50feacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50feb0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50FEB0u;
    SET_GPR_U32(ctx, 31, 0x50FEB8u);
    ctx->pc = 0x50FEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FEB0u;
    // 0x50feb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50FEB0u, 0x50FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FEB8u;
label_50feb8:
    // 0x50feb8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x50FEB8u;
    {
        const bool branch_taken_0x50feb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FEB8u;
        // 0x50febc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50feb8) {
            ctx->pc = 0x50FF38u;
            goto label_50ff38;
        }
    }
    ctx->pc = 0x50FEC0u;
    // 0x50fec0: 0x5620001e  bnel        $s1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x50FEC0u;
    {
        const bool branch_taken_0x50fec0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x50fec0) {
            ctx->pc = 0x50FEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50FEC0u;
            // 0x50fec4: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50FF3Cu;
            goto label_50ff3c;
        }
    }
    ctx->pc = 0x50FEC8u;
    // 0x50fec8: 0xa2400032  sb          $zero, 0x32($s2)
    ctx->pc = 0x50fec8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x50fecc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50feccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50fed0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50fed0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50fed4: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x50fed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50fed8: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x50fed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50fedc: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x50fedcu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x50fee0: 0x46001085  abs.s       $f2, $f2
    ctx->pc = 0x50fee0u;
    ctx->f[2] = FPU_ABS_S(ctx->f[2]);
    // 0x50fee4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x50fee4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x50fee8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x50fee8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50feec: 0x0  nop
    ctx->pc = 0x50feecu;
    // NOP
    // 0x50fef0: 0x45020051  bc1fl       . + 4 + (0x51 << 2)
    ctx->pc = 0x50FEF0u;
    {
        const bool branch_taken_0x50fef0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50fef0) {
            ctx->pc = 0x50FEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50FEF0u;
            // 0x50fef4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510038u;
            goto label_510038;
        }
    }
    ctx->pc = 0x50FEF8u;
    // 0x50fef8: 0xc44301cc  lwc1        $f3, 0x1CC($v0)
    ctx->pc = 0x50fef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x50fefc: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x50fefcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50ff00: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x50ff00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ff04: 0x0  nop
    ctx->pc = 0x50ff04u;
    // NOP
    // 0x50ff08: 0x4500004a  bc1f        . + 4 + (0x4A << 2)
    ctx->pc = 0x50FF08u;
    {
        const bool branch_taken_0x50ff08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FF08u;
        // 0x50ff0c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ff08) {
            ctx->pc = 0x510034u;
            goto label_510034;
        }
    }
    ctx->pc = 0x50FF10u;
    // 0x50ff10: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x50ff10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x50ff14: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x50ff14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x50ff18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50ff18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50ff1c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x50ff1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x50ff20: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50ff20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50ff24: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50ff24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50ff28: 0x0  nop
    ctx->pc = 0x50ff28u;
    // NOP
    // 0x50ff2c: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x50ff2cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[0] = ctx->f[3] / ctx->f[0];
    // 0x50ff30: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x50FF30u;
    {
        const bool branch_taken_0x50ff30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FF30u;
        // 0x50ff34: 0x46020028  max.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ff30) {
            ctx->pc = 0x510030u;
            goto label_510030;
        }
    }
    ctx->pc = 0x50FF38u;
label_50ff38:
    // 0x50ff38: 0x92430032  lbu         $v1, 0x32($s2)
    ctx->pc = 0x50ff38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
label_50ff3c:
    // 0x50ff3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50ff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50ff40: 0x5462003d  bnel        $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x50FF40u;
    {
        const bool branch_taken_0x50ff40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x50ff40) {
            ctx->pc = 0x50FF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50FF40u;
            // 0x50ff44: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510038u;
            goto label_510038;
        }
    }
    ctx->pc = 0x50FF48u;
    // 0x50ff48: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x50FF48u;
    SET_GPR_U32(ctx, 31, 0x50FF50u);
    ctx->pc = 0x50FF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FF48u;
    // 0x50ff4c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x50FF48u, 0x50FF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FF50u;
label_50ff50:
    // 0x50ff50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x50ff50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x50ff54: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x50ff54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x50ff58: 0x50430037  beql        $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x50FF58u;
    {
        const bool branch_taken_0x50ff58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x50ff58) {
            ctx->pc = 0x50FF5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50FF58u;
            // 0x50ff5c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510038u;
            goto label_510038;
        }
    }
    ctx->pc = 0x50FF60u;
    // 0x50ff60: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x50ff60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x50ff64: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50FF64u;
    SET_GPR_U32(ctx, 31, 0x50FF6Cu);
    ctx->pc = 0x50FF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FF64u;
    // 0x50ff68: 0x8e0501c8  lw          $a1, 0x1C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50FF64u, 0x50FF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FF6Cu;
label_50ff6c:
    // 0x50ff6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50ff6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ff70: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x50ff70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x50ff74: 0x34427777  ori         $v0, $v0, 0x7777
    ctx->pc = 0x50ff74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30583);
    // 0x50ff78: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x50ff78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50ff7c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x50FF7Cu;
    {
        const bool branch_taken_0x50ff7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FF7Cu;
        // 0x50ff80: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ff7c) {
            ctx->pc = 0x510034u;
            goto label_510034;
        }
    }
    ctx->pc = 0x50FF84u;
    // 0x50ff84: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x50ff84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x50ff88: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x50ff88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50ff8c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50FF8Cu;
    {
        const bool branch_taken_0x50ff8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FF8Cu;
        // 0x50ff90: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ff8c) {
            ctx->pc = 0x50FFE8u;
            goto label_50ffe8;
        }
    }
    ctx->pc = 0x50FF94u;
    // 0x50ff94: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x50ff94u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x50ff98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50ff98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ff9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x50ff9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ffa0: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x50ffa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50ffa4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x50ffa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ffa8: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x50ffa8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ffac: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x50FFACu;
    SET_GPR_U32(ctx, 31, 0x50FFB4u);
    ctx->pc = 0x50FFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FFACu;
    // 0x50ffb0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x50FFACu, 0x50FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FFB4u;
label_50ffb4:
    // 0x50ffb4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50FFB4u;
    {
        const bool branch_taken_0x50ffb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FFB4u;
        // 0x50ffb8: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ffb4) {
            ctx->pc = 0x50FFE8u;
            goto label_50ffe8;
        }
    }
    ctx->pc = 0x50FFBCu;
    // 0x50ffbc: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x50ffbcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x50ffc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50ffc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ffc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x50ffc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ffc8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x50ffc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50ffcc: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x50ffccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x50ffd0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x50ffd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ffd4: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x50ffd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ffd8: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x50FFD8u;
    SET_GPR_U32(ctx, 31, 0x50FFE0u);
    ctx->pc = 0x50FFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50FFD8u;
    // 0x50ffdc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x50FFD8u, 0x50FFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50FFE0u;
label_50ffe0:
    // 0x50ffe0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x50FFE0u;
    {
        const bool branch_taken_0x50ffe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FFE0u;
        // 0x50ffe4: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ffe0) {
            ctx->pc = 0x510034u;
            goto label_510034;
        }
    }
    ctx->pc = 0x50FFE8u;
label_50ffe8:
    // 0x50ffe8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50ffe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50ffec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50ffecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50fff0: 0x0  nop
    ctx->pc = 0x50fff0u;
    // NOP
    // 0x50fff4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50fff4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50fff8: 0x0  nop
    ctx->pc = 0x50fff8u;
    // NOP
    // 0x50fffc: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x50FFFCu;
    {
        const bool branch_taken_0x50fffc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x510000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50FFFCu;
        // 0x510000: 0xa2400032  sb          $zero, 0x32($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50fffc) {
            ctx->pc = 0x510034u;
            goto label_510034;
        }
    }
    ctx->pc = 0x510004u;
    // 0x510004: 0x1127c2  srl         $a0, $s1, 31
    ctx->pc = 0x510004u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x510008: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x510008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x51000c: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x51000Cu;
    SET_GPR_U32(ctx, 31, 0x510014u);
    ctx->pc = 0x510010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51000Cu;
    // 0x510010: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x51000Cu, 0x510014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510014u;
label_510014:
    // 0x510014: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x510014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x510018: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x510018u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x51001c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51001cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x510020: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x510020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x510024: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x510024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x510028: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x510028u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51002c: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x51002cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_510030:
    // 0x510030: 0xe640002c  swc1        $f0, 0x2C($s2)
    ctx->pc = 0x510030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 44), bits); }
label_510034:
    // 0x510034: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x510034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_510038:
    // 0x510038: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x510038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51003c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x51003cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x510040: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x510040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x510044: 0x3e00008  jr          $ra
    ctx->pc = 0x510044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x510048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510044u;
        // 0x510048: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x510044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51004Cu;
    // 0x51004c: 0x0  nop
    ctx->pc = 0x51004cu;
    // NOP
}
