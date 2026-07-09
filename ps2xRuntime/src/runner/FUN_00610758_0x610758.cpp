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

// Function: FUN_00610758
// Address: 0x610758 - 0x610918
void FUN_00610758_0x610758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00610758_0x610758");
#endif

    switch (ctx->pc) {
        case 0x610784u: goto label_610784;
        case 0x6107a8u: goto label_6107a8;
        case 0x610844u: goto label_610844;
        case 0x61086cu: goto label_61086c;
        case 0x610890u: goto label_610890;
        case 0x61089cu: goto label_61089c;
        case 0x6108a4u: goto label_6108a4;
        case 0x6108b4u: goto label_6108b4;
        case 0x6108c4u: goto label_6108c4;
        case 0x6108d0u: goto label_6108d0;
        default: break;
    }

    ctx->pc = 0x610758u;

    // 0x610758: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x610758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x61075c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x61075cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x610760: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x610760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x610764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x610764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610768: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x610768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x61076c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x61076cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610770: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x610770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x610774: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x610774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x610778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x610778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61077c: 0xc147480  jal         func_51D200
    ctx->pc = 0x61077Cu;
    SET_GPR_U32(ctx, 31, 0x610784u);
    ctx->pc = 0x610780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61077Cu;
    // 0x610780: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x61077Cu, 0x610784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610784u;
label_610784:
    // 0x610784: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x610784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610788: 0x10c00059  beqz        $a2, . + 4 + (0x59 << 2)
    ctx->pc = 0x610788u;
    {
        const bool branch_taken_0x610788 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x61078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610788u;
        // 0x61078c: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610788) {
            ctx->pc = 0x6108F0u;
            goto label_6108f0;
        }
    }
    ctx->pc = 0x610790u;
    // 0x610790: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x610790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x610794: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x610794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x610798: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x610798u;
    {
        const bool branch_taken_0x610798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x61079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610798u;
        // 0x61079c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610798) {
            ctx->pc = 0x6107B0u;
            goto label_6107b0;
        }
    }
    ctx->pc = 0x6107A0u;
    // 0x6107a0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6107A0u;
    {
        const bool branch_taken_0x6107a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6107A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6107A0u;
        // 0x6107a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6107a0) {
            ctx->pc = 0x6107F4u;
            goto label_6107f4;
        }
    }
    ctx->pc = 0x6107A8u;
label_6107a8:
    // 0x6107a8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x6107A8u;
    {
        const bool branch_taken_0x6107a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6107ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6107A8u;
        // 0x6107ac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6107a8) {
            ctx->pc = 0x6108F0u;
            goto label_6108f0;
        }
    }
    ctx->pc = 0x6107B0u;
label_6107b0:
    // 0x6107b0: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x6107b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x6107b4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6107B4u;
    {
        const bool branch_taken_0x6107b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6107b4) {
            ctx->pc = 0x6107F4u;
            goto label_6107f4;
        }
    }
    ctx->pc = 0x6107BCu;
    // 0x6107bc: 0xc4c101cc  lwc1        $f1, 0x1CC($a2)
    ctx->pc = 0x6107bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6107c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6107c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6107c4: 0x0  nop
    ctx->pc = 0x6107c4u;
    // NOP
    // 0x6107c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6107c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6107cc: 0x0  nop
    ctx->pc = 0x6107ccu;
    // NOP
    // 0x6107d0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x6107D0u;
    {
        const bool branch_taken_0x6107d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6107D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6107D0u;
        // 0x6107d4: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6107d0) {
            ctx->pc = 0x6107F4u;
            goto label_6107f4;
        }
    }
    ctx->pc = 0x6107D8u;
    // 0x6107d8: 0x8cc401d0  lw          $a0, 0x1D0($a2)
    ctx->pc = 0x6107d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 464)));
    // 0x6107dc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6107dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6107e0: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x6107e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x6107e4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x6107e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x6107e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6107e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6107ec: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x6107ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6107f0: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x6107f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_6107f4:
    // 0x6107f4: 0x10a0003f  beqz        $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x6107F4u;
    {
        const bool branch_taken_0x6107f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6107F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6107F4u;
        // 0x6107f8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6107f4) {
            ctx->pc = 0x6108F4u;
            goto label_6108f4;
        }
    }
    ctx->pc = 0x6107FCu;
    // 0x6107fc: 0xc4c201b0  lwc1        $f2, 0x1B0($a2)
    ctx->pc = 0x6107fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x610800: 0x3c01411a  lui         $at, 0x411A
    ctx->pc = 0x610800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16666 << 16));
    // 0x610804: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x610804u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x610808: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x610808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61080c: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x61080cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x610810: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x610810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x610814: 0x0  nop
    ctx->pc = 0x610814u;
    // NOP
    // 0x610818: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x610818u;
    {
        const bool branch_taken_0x610818 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610818u;
        // 0x61081c: 0x24c501b0  addiu       $a1, $a2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610818) {
            ctx->pc = 0x6108F4u;
            goto label_6108f4;
        }
    }
    ctx->pc = 0x610820u;
    // 0x610820: 0xc4c001d8  lwc1        $f0, 0x1D8($a2)
    ctx->pc = 0x610820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x610824: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x610824u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x610828: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x610828u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61082c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x61082cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x610830: 0x0  nop
    ctx->pc = 0x610830u;
    // NOP
    // 0x610834: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x610834u;
    {
        const bool branch_taken_0x610834 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x610838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610834u;
        // 0x610838: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610834) {
            ctx->pc = 0x6108F4u;
            goto label_6108f4;
        }
    }
    ctx->pc = 0x61083Cu;
    // 0x61083c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x61083Cu;
    SET_GPR_U32(ctx, 31, 0x610844u);
    ctx->pc = 0x610840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61083Cu;
    // 0x610840: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x61083Cu, 0x610844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x610844u;
label_610844:
    // 0x610844: 0x3c01431c  lui         $at, 0x431C
    ctx->pc = 0x610844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17180 << 16));
    // 0x610848: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x610848u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x61084c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61084cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x610850: 0x0  nop
    ctx->pc = 0x610850u;
    // NOP
    // 0x610854: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x610854u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x610858: 0x0  nop
    ctx->pc = 0x610858u;
    // NOP
    // 0x61085c: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x61085Cu;
    {
        const bool branch_taken_0x61085c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x610860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61085Cu;
        // 0x610860: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61085c) {
            ctx->pc = 0x6108F4u;
            goto label_6108f4;
        }
    }
    ctx->pc = 0x610864u;
    // 0x610864: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x610864u;
    SET_GPR_U32(ctx, 31, 0x61086Cu);
    ctx->pc = 0x610868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610864u;
    // 0x610868: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x610864u, 0x61086Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61086Cu;
label_61086c:
    // 0x61086c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x61086cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x610870: 0x9222013c  lbu         $v0, 0x13C($s1)
    ctx->pc = 0x610870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x610874: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x610874u;
    {
        const bool branch_taken_0x610874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x610878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610874u;
        // 0x610878: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x610874) {
            ctx->pc = 0x6108F0u;
            goto label_6108f0;
        }
    }
    ctx->pc = 0x61087Cu;
    // 0x61087c: 0x3c0142a2  lui         $at, 0x42A2
    ctx->pc = 0x61087cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17058 << 16));
    // 0x610880: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x610880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x610884: 0x2632013d  addiu       $s2, $s1, 0x13D
    ctx->pc = 0x610884u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 317));
    // 0x610888: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x610888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61088c: 0x0  nop
    ctx->pc = 0x61088cu;
    // NOP
label_610890:
    // 0x610890: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x610890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x610894: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x610894u;
    SET_GPR_U32(ctx, 31, 0x61089Cu);
    ctx->pc = 0x610898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x610894u;
    // 0x610898: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x610894u, 0x61089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61089Cu;
label_61089c:
    // 0x61089c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61089Cu;
    SET_GPR_U32(ctx, 31, 0x6108A4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61089Cu, 0x6108A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6108A4u;
label_6108a4:
    // 0x6108a4: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x6108a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x6108a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6108a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6108ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6108ACu;
    SET_GPR_U32(ctx, 31, 0x6108B4u);
    ctx->pc = 0x6108B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6108ACu;
    // 0x6108b0: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6108ACu, 0x6108B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6108B4u;
label_6108b4:
    // 0x6108b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6108b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6108b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6108b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6108bc: 0xc184082  jal         func_610208
    ctx->pc = 0x6108BCu;
    SET_GPR_U32(ctx, 31, 0x6108C4u);
    ctx->pc = 0x6108C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6108BCu;
    // 0x6108c0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x6108BCu, 0x6108C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6108C4u;
label_6108c4:
    // 0x6108c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6108c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6108c8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6108C8u;
    SET_GPR_U32(ctx, 31, 0x6108D0u);
    ctx->pc = 0x6108CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6108C8u;
    // 0x6108cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6108C8u, 0x6108D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6108D0u;
label_6108d0:
    // 0x6108d0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6108d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6108d4: 0x0  nop
    ctx->pc = 0x6108d4u;
    // NOP
    // 0x6108d8: 0x4501ffb3  bc1t        . + 4 + (-0x4D << 2)
    ctx->pc = 0x6108D8u;
    {
        const bool branch_taken_0x6108d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6108DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6108D8u;
        // 0x6108dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6108d8) {
            ctx->pc = 0x6107A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6107a8;
        }
    }
    ctx->pc = 0x6108E0u;
    // 0x6108e0: 0x9222013c  lbu         $v0, 0x13C($s1)
    ctx->pc = 0x6108e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x6108e4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6108e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6108e8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6108E8u;
    {
        const bool branch_taken_0x6108e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6108ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6108E8u;
        // 0x6108ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6108e8) {
            ctx->pc = 0x610890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_610890;
        }
    }
    ctx->pc = 0x6108F0u;
label_6108f0:
    // 0x6108f0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6108f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6108f4:
    // 0x6108f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6108f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6108f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6108f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6108fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6108fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x610900: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x610900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x610904: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x610904u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x610908: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x610908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61090c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x61090cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x610910: 0x3e00008  jr          $ra
    ctx->pc = 0x610910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610910u;
        // 0x610914: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610918u;
}
