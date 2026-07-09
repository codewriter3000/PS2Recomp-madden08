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

// Function: FUN_005d0318
// Address: 0x5d0318 - 0x5d0460
void FUN_005d0318_0x5d0318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d0318_0x5d0318");
#endif

    switch (ctx->pc) {
        case 0x5d03a4u: goto label_5d03a4;
        case 0x5d03b4u: goto label_5d03b4;
        case 0x5d03fcu: goto label_5d03fc;
        case 0x5d040cu: goto label_5d040c;
        default: break;
    }

    ctx->pc = 0x5d0318u;

    // 0x5d0318: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d0318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d031c: 0x3c0141c5  lui         $at, 0x41C5
    ctx->pc = 0x5d031cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16837 << 16));
    // 0x5d0320: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5d0320u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5d0324: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d0324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0328: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5d0328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5d032c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5d032cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5d0330: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d0330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0334: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d0334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d0338: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x5d0338u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5d033c: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5d033cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5d0340: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5d0340u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5d0344: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5d0344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d0348: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d0348u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d034c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d034cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0350: 0x0  nop
    ctx->pc = 0x5d0350u;
    // NOP
    // 0x5d0354: 0x4501003a  bc1t        . + 4 + (0x3A << 2)
    ctx->pc = 0x5D0354u;
    {
        const bool branch_taken_0x5d0354 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D0358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0354u;
        // 0x5d0358: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0354) {
            ctx->pc = 0x5D0440u;
            goto label_5d0440;
        }
    }
    ctx->pc = 0x5D035Cu;
    // 0x5d035c: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x5d035cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d0360: 0x3c014268  lui         $at, 0x4268
    ctx->pc = 0x5d0360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17000 << 16));
    // 0x5d0364: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d0364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0368: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d0368u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d036c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d036cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0370: 0x0  nop
    ctx->pc = 0x5d0370u;
    // NOP
    // 0x5d0374: 0x45030033  bc1tl       . + 4 + (0x33 << 2)
    ctx->pc = 0x5D0374u;
    {
        const bool branch_taken_0x5d0374 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d0374) {
            ctx->pc = 0x5D0378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0374u;
            // 0x5d0378: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0444u;
            goto label_5d0444;
        }
    }
    ctx->pc = 0x5D037Cu;
    // 0x5d037c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5d037cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5d0380: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5d0380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5d0384: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d0384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0388: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x5d0388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5d038c: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x5d038cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5d0390: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5d0390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5d0394: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5d0394u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5d0398: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5d0398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5d039c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5D039Cu;
    SET_GPR_U32(ctx, 31, 0x5D03A4u);
    ctx->pc = 0x5D03A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D039Cu;
    // 0x5d03a0: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5D039Cu, 0x5D03A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D03A4u;
label_5d03a4:
    // 0x5d03a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d03a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d03a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d03a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d03ac: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5D03ACu;
    SET_GPR_U32(ctx, 31, 0x5D03B4u);
    ctx->pc = 0x5D03B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D03ACu;
    // 0x5d03b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5D03ACu, 0x5D03B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D03B4u;
label_5d03b4:
    // 0x5d03b4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d03b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d03b8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d03b8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d03bc: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x5d03bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d03c0: 0x0  nop
    ctx->pc = 0x5d03c0u;
    // NOP
    // 0x5d03c4: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x5D03C4u;
    {
        const bool branch_taken_0x5d03c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D03C4u;
        // 0x5d03c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d03c4) {
            ctx->pc = 0x5D0440u;
            goto label_5d0440;
        }
    }
    ctx->pc = 0x5D03CCu;
    // 0x5d03cc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d03ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d03d0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5d03d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5d03d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d03d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d03d8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d03d8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d03dc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5d03dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d03e0: 0x0  nop
    ctx->pc = 0x5d03e0u;
    // NOP
    // 0x5d03e4: 0x45030017  bc1tl       . + 4 + (0x17 << 2)
    ctx->pc = 0x5D03E4u;
    {
        const bool branch_taken_0x5d03e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d03e4) {
            ctx->pc = 0x5D03E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D03E4u;
            // 0x5d03e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0444u;
            goto label_5d0444;
        }
    }
    ctx->pc = 0x5D03ECu;
    // 0x5d03ec: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x5d03ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x5d03f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d03f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d03f4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5D03F4u;
    SET_GPR_U32(ctx, 31, 0x5D03FCu);
    ctx->pc = 0x5D03F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D03F4u;
    // 0x5d03f8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5D03F4u, 0x5D03FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D03FCu;
label_5d03fc:
    // 0x5d03fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d03fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0400: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5d0400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0404: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5D0404u;
    SET_GPR_U32(ctx, 31, 0x5D040Cu);
    ctx->pc = 0x5D0408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0404u;
    // 0x5d0408: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5D0404u, 0x5D040Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D040Cu;
label_5d040c:
    // 0x5d040c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d040cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d0410: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d0410u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d0414: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x5d0414u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0418: 0x0  nop
    ctx->pc = 0x5d0418u;
    // NOP
    // 0x5d041c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5D041Cu;
    {
        const bool branch_taken_0x5d041c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D0420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D041Cu;
        // 0x5d0420: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d041c) {
            ctx->pc = 0x5D0440u;
            goto label_5d0440;
        }
    }
    ctx->pc = 0x5D0424u;
    // 0x5d0424: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d0424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d0428: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d0428u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d042c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5d042cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0430: 0x0  nop
    ctx->pc = 0x5d0430u;
    // NOP
    // 0x5d0434: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x5D0434u;
    {
        const bool branch_taken_0x5d0434 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D0438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0434u;
        // 0x5d0438: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0434) {
            ctx->pc = 0x5D0444u;
            goto label_5d0444;
        }
    }
    ctx->pc = 0x5D043Cu;
    // 0x5d043c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d043cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d0440:
    // 0x5d0440: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5d0440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5d0444:
    // 0x5d0444: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5d0444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d0448: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d0448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d044c: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x5d044cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5d0450: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x5d0450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5d0454: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5d0454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d0458: 0x3e00008  jr          $ra
    ctx->pc = 0x5D0458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0458u;
        // 0x5d045c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D0458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D0460u;
}
