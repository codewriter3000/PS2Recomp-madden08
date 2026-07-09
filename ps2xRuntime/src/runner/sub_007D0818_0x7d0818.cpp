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

// Function: sub_007D0818
// Address: 0x7d0818 - 0x7d09d0
void sub_007D0818_0x7d0818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D0818_0x7d0818");
#endif

    switch (ctx->pc) {
        case 0x7d086cu: goto label_7d086c;
        case 0x7d0880u: goto label_7d0880;
        case 0x7d08b0u: goto label_7d08b0;
        case 0x7d08c0u: goto label_7d08c0;
        case 0x7d08f0u: goto label_7d08f0;
        case 0x7d090cu: goto label_7d090c;
        case 0x7d0918u: goto label_7d0918;
        case 0x7d0928u: goto label_7d0928;
        case 0x7d0934u: goto label_7d0934;
        case 0x7d0944u: goto label_7d0944;
        case 0x7d0968u: goto label_7d0968;
        case 0x7d0970u: goto label_7d0970;
        case 0x7d099cu: goto label_7d099c;
        case 0x7d09a8u: goto label_7d09a8;
        case 0x7d09b0u: goto label_7d09b0;
        default: break;
    }

    ctx->pc = 0x7d0818u;

    // 0x7d0818: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d0818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7d081c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d081cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d0820: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d0820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d0824: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d0824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d0828: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d0828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d082c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d082cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d0830: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d0830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d0834: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x7d0834u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7d0838: 0x8e2300f0  lw          $v1, 0xF0($s1)
    ctx->pc = 0x7d0838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x7d083c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D083Cu;
    {
        const bool branch_taken_0x7d083c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D0840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D083Cu;
        // 0x7d0840: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d083c) {
            ctx->pc = 0x7D0888u;
            goto label_7d0888;
        }
    }
    ctx->pc = 0x7D0844u;
    // 0x7d0844: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D0844u;
    {
        const bool branch_taken_0x7d0844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0844u;
        // 0x7d0848: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0844) {
            ctx->pc = 0x7D0864u;
            goto label_7d0864;
        }
    }
    ctx->pc = 0x7D084Cu;
    // 0x7d084c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7D084Cu;
    {
        const bool branch_taken_0x7d084c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D0850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D084Cu;
        // 0x7d0850: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d084c) {
            ctx->pc = 0x7D08A8u;
            goto label_7d08a8;
        }
    }
    ctx->pc = 0x7D0854u;
    // 0x7d0854: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x7D0854u;
    {
        const bool branch_taken_0x7d0854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D0858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0854u;
        // 0x7d0858: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0854) {
            ctx->pc = 0x7D0960u;
            goto label_7d0960;
        }
    }
    ctx->pc = 0x7D085Cu;
    // 0x7d085c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x7D085Cu;
    {
        const bool branch_taken_0x7d085c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D085Cu;
        // 0x7d0860: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d085c) {
            ctx->pc = 0x7D09B8u;
            goto label_7d09b8;
        }
    }
    ctx->pc = 0x7D0864u;
label_7d0864:
    // 0x7d0864: 0xc1f39ae  jal         func_7CE6B8
    ctx->pc = 0x7D0864u;
    SET_GPR_U32(ctx, 31, 0x7D086Cu);
    ctx->pc = 0x7CE6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE6B8u, 0x7D0864u, 0x7D086Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D086Cu;
label_7d086c:
    // 0x7d086c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7d086cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7d0870: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d0870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d0874: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7d0874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7d0878: 0xc1f0eb6  jal         func_7C3AD8
    ctx->pc = 0x7D0878u;
    SET_GPR_U32(ctx, 31, 0x7D0880u);
    ctx->pc = 0x7D087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0878u;
    // 0x7d087c: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AD8u, 0x7D0878u, 0x7D0880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0880u;
label_7d0880:
    // 0x7d0880: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7D0880u;
    {
        const bool branch_taken_0x7d0880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0880u;
        // 0x7d0884: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0880) {
            ctx->pc = 0x7D08E8u;
            goto label_7d08e8;
        }
    }
    ctx->pc = 0x7D0888u;
label_7d0888:
    // 0x7d0888: 0x262200f4  addiu       $v0, $s1, 0xF4
    ctx->pc = 0x7d0888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    // 0x7d088c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x7d088cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0890: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x7d0890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x7d0894: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x7d0894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d0898: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x7d0898u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x7d089c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x7d089cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d08a0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x7D08A0u;
    {
        const bool branch_taken_0x7d08a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D08A0u;
        // 0x7d08a4: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d08a0) {
            ctx->pc = 0x7D09B0u;
            goto label_7d09b0;
        }
    }
    ctx->pc = 0x7D08A8u;
label_7d08a8:
    // 0x7d08a8: 0xc1f39ae  jal         func_7CE6B8
    ctx->pc = 0x7D08A8u;
    SET_GPR_U32(ctx, 31, 0x7D08B0u);
    ctx->pc = 0x7D08ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D08A8u;
    // 0x7d08ac: 0x263000f4  addiu       $s0, $s1, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CE6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE6B8u, 0x7D08A8u, 0x7D08B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D08B0u;
label_7d08b0:
    // 0x7d08b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d08b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d08b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7d08b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7d08b8: 0xc1f0eb6  jal         func_7C3AD8
    ctx->pc = 0x7D08B8u;
    SET_GPR_U32(ctx, 31, 0x7D08C0u);
    ctx->pc = 0x7D08BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D08B8u;
    // 0x7d08bc: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AD8u, 0x7D08B8u, 0x7D08C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D08C0u;
label_7d08c0:
    // 0x7d08c0: 0xc78180c8  lwc1        $f1, -0x7F38($gp)
    ctx->pc = 0x7d08c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d08c4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x7d08c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7d08c8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7d08c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x7d08cc: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x7d08ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d08d0: 0xc78280cc  lwc1        $f2, -0x7F34($gp)
    ctx->pc = 0x7d08d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934732)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d08d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7d08d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7d08d8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7d08d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7d08dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7d08dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7d08e0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7d08e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7d08e4: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x7d08e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_7d08e8:
    // 0x7d08e8: 0xc1f39ae  jal         func_7CE6B8
    ctx->pc = 0x7D08E8u;
    SET_GPR_U32(ctx, 31, 0x7D08F0u);
    ctx->pc = 0x7CE6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE6B8u, 0x7D08E8u, 0x7D08F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D08F0u;
label_7d08f0:
    // 0x7d08f0: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x7d08f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x7d08f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7d08f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7d08f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7d08f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7d08fc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7d08fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7d0900: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x7d0900u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x7d0904: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x7D0904u;
    SET_GPR_U32(ctx, 31, 0x7D090Cu);
    ctx->pc = 0x7D0908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0904u;
    // 0x7d0908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x7D0904u, 0x7D090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D090Cu;
label_7d090c:
    // 0x7d090c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7d090cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7d0910: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x7D0910u;
    SET_GPR_U32(ctx, 31, 0x7D0918u);
    ctx->pc = 0x7D0914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0910u;
    // 0x7d0914: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x7D0910u, 0x7D0918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0918u;
label_7d0918:
    // 0x7d0918: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x7d0918u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7d091c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d091cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0920: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x7D0920u;
    SET_GPR_U32(ctx, 31, 0x7D0928u);
    ctx->pc = 0x7D0924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0920u;
    // 0x7d0924: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x7D0920u, 0x7D0928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0928u;
label_7d0928:
    // 0x7d0928: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7d0928u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7d092c: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x7D092Cu;
    SET_GPR_U32(ctx, 31, 0x7D0934u);
    ctx->pc = 0x7D0930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D092Cu;
    // 0x7d0930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x7D092Cu, 0x7D0934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0934u;
label_7d0934:
    // 0x7d0934: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x7d0934u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7d0938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d0938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d093c: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x7D093Cu;
    SET_GPR_U32(ctx, 31, 0x7D0944u);
    ctx->pc = 0x7D0940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D093Cu;
    // 0x7d0940: 0xe7b40004  swc1        $f20, 0x4($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x7D093Cu, 0x7D0944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0944u;
label_7d0944:
    // 0x7d0944: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x7d0944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d0948: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x7d0948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d094c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x7d094cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x7d0950: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x7d0950u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x7d0954: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x7d0954u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x7d0958: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7D0958u;
    {
        const bool branch_taken_0x7d0958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0958u;
        // 0x7d095c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0958) {
            ctx->pc = 0x7D09B0u;
            goto label_7d09b0;
        }
    }
    ctx->pc = 0x7D0960u;
label_7d0960:
    // 0x7d0960: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x7D0960u;
    SET_GPR_U32(ctx, 31, 0x7D0968u);
    ctx->pc = 0x7D0964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0960u;
    // 0x7d0964: 0x263000f4  addiu       $s0, $s1, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x7D0960u, 0x7D0968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0968u;
label_7d0968:
    // 0x7d0968: 0xc1f39ae  jal         func_7CE6B8
    ctx->pc = 0x7D0968u;
    SET_GPR_U32(ctx, 31, 0x7D0970u);
    ctx->pc = 0x7CE6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE6B8u, 0x7D0968u, 0x7D0970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0970u;
label_7d0970:
    // 0x7d0970: 0xc6020044  lwc1        $f2, 0x44($s0)
    ctx->pc = 0x7d0970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d0974: 0xc6030024  lwc1        $f3, 0x24($s0)
    ctx->pc = 0x7d0974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7d0978: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7d0978u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7d097c: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x7d097cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x7d0980: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7d0980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7d0984: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x7d0984u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x7d0988: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7d0988u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7d098c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7d098cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7d0990: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x7d0990u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x7d0994: 0xc1f117c  jal         func_7C45F0
    ctx->pc = 0x7D0994u;
    SET_GPR_U32(ctx, 31, 0x7D099Cu);
    ctx->pc = 0x7D0998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0994u;
    // 0x7d0998: 0x26240120  addiu       $a0, $s1, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C45F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C45F0u, 0x7D0994u, 0x7D099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D099Cu;
label_7d099c:
    // 0x7d099c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d099cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d09a0: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x7D09A0u;
    SET_GPR_U32(ctx, 31, 0x7D09A8u);
    ctx->pc = 0x7D09A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D09A0u;
    // 0x7d09a4: 0x2625012c  addiu       $a1, $s1, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x7D09A0u, 0x7D09A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D09A8u;
label_7d09a8:
    // 0x7d09a8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7D09A8u;
    SET_GPR_U32(ctx, 31, 0x7D09B0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7D09A8u, 0x7D09B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D09B0u;
label_7d09b0:
    // 0x7d09b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d09b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d09b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d09b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d09b8:
    // 0x7d09b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d09b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d09bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d09bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d09c0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x7d09c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d09c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D09C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D09C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D09C4u;
        // 0x7d09c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D09C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D09CCu;
    // 0x7d09cc: 0x0  nop
    ctx->pc = 0x7d09ccu;
    // NOP
}
