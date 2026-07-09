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

// Function: FUN_0077a7b8
// Address: 0x77a7b8 - 0x77a9e0
void FUN_0077a7b8_0x77a7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077a7b8_0x77a7b8");
#endif

    switch (ctx->pc) {
        case 0x77a7f8u: goto label_77a7f8;
        case 0x77a800u: goto label_77a800;
        case 0x77a808u: goto label_77a808;
        case 0x77a858u: goto label_77a858;
        case 0x77a860u: goto label_77a860;
        case 0x77a884u: goto label_77a884;
        case 0x77a8a0u: goto label_77a8a0;
        case 0x77a8ccu: goto label_77a8cc;
        case 0x77a8f0u: goto label_77a8f0;
        case 0x77a914u: goto label_77a914;
        case 0x77a924u: goto label_77a924;
        case 0x77a940u: goto label_77a940;
        case 0x77a950u: goto label_77a950;
        case 0x77a96cu: goto label_77a96c;
        case 0x77a974u: goto label_77a974;
        case 0x77a994u: goto label_77a994;
        case 0x77a9acu: goto label_77a9ac;
        default: break;
    }

    ctx->pc = 0x77a7b8u;

    // 0x77a7b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x77a7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x77a7bc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x77a7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x77a7c0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x77a7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x77a7c4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x77a7c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a7c8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x77a7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x77a7cc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x77a7ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a7d0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x77a7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x77a7d4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x77a7d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a7d8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x77a7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x77a7dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x77a7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x77a7e0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x77a7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x77a7e4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x77a7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x77a7e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77a7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77a7ec: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x77a7ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x77a7f0: 0xc1de7a2  jal         func_779E88
    ctx->pc = 0x77A7F0u;
    SET_GPR_U32(ctx, 31, 0x77A7F8u);
    ctx->pc = 0x77A7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A7F0u;
    // 0x77a7f4: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x779E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779E88u, 0x77A7F0u, 0x77A7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A7F8u;
label_77a7f8:
    // 0x77a7f8: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x77A7F8u;
    SET_GPR_U32(ctx, 31, 0x77A800u);
    ctx->pc = 0x77A7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A7F8u;
    // 0x77a7fc: 0xe7805660  swc1        $f0, 0x5660($gp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x77A7F8u, 0x77A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A800u;
label_77a800:
    // 0x77a800: 0xc1f111c  jal         func_7C4470
    ctx->pc = 0x77A800u;
    SET_GPR_U32(ctx, 31, 0x77A808u);
    ctx->pc = 0x77A804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A800u;
    // 0x77a804: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x77A800u, 0x77A808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A808u;
label_77a808:
    // 0x77a808: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77a808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77a80c: 0xc4202dd0  lwc1        $f0, 0x2DD0($at)
    ctx->pc = 0x77a80cu;
    { uint32_t bits = FAST_READ32(0x912DD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x77a810: 0xc781d5ac  lwc1        $f1, -0x2A54($gp)
    ctx->pc = 0x77a810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x77a814: 0xc782d5b0  lwc1        $f2, -0x2A50($gp)
    ctx->pc = 0x77a814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x77a818: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x77a818u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x77a81c: 0xc783d5b4  lwc1        $f3, -0x2A4C($gp)
    ctx->pc = 0x77a81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x77a820: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x77a820u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x77a824: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x77a824u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77a828: 0x0  nop
    ctx->pc = 0x77a828u;
    // NOP
    // 0x77a82c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x77A82Cu;
    {
        const bool branch_taken_0x77a82c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x77A830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A82Cu;
        // 0x77a830: 0xe780d5c0  swc1        $f0, -0x2A40($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294956480), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a82c) {
            ctx->pc = 0x77A838u;
            goto label_77a838;
        }
    }
    ctx->pc = 0x77A834u;
    // 0x77a834: 0xe783d5c0  swc1        $f3, -0x2A40($gp)
    ctx->pc = 0x77a834u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294956480), bits); }
label_77a838:
    // 0x77a838: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x77a838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x77a83c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x77a83cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x77a840: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x77a840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a844: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x77a844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x77a848: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x77a848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x77a84c: 0x26b400d0  addiu       $s4, $s5, 0xD0
    ctx->pc = 0x77a84cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 208));
    // 0x77a850: 0x26b20150  addiu       $s2, $s5, 0x150
    ctx->pc = 0x77a850u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 336));
    // 0x77a854: 0x26b60704  addiu       $s6, $s5, 0x704
    ctx->pc = 0x77a854u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 1796));
label_77a858:
    // 0x77a858: 0xc1de7ee  jal         func_779FB8
    ctx->pc = 0x77A858u;
    SET_GPR_U32(ctx, 31, 0x77A860u);
    ctx->pc = 0x77A85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A858u;
    // 0x77a85c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x779FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779FB8u, 0x77A858u, 0x77A860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A860u;
label_77a860:
    // 0x77a860: 0x4615a500  add.s       $f20, $f20, $f21
    ctx->pc = 0x77a860u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x77a864: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77a864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a868: 0x8f89d594  lw          $t1, -0x2A6C($gp)
    ctx->pc = 0x77a868u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956436)));
    // 0x77a86c: 0x26260002  addiu       $a2, $s1, 0x2
    ctx->pc = 0x77a86cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x77a870: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x77a870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a874: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77a874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a878: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77a878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a87c: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77A87Cu;
    SET_GPR_U32(ctx, 31, 0x77A884u);
    ctx->pc = 0x77A880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A87Cu;
    // 0x77a880: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77A87Cu, 0x77A884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A884u;
label_77a884:
    // 0x77a884: 0x8f89d594  lw          $t1, -0x2A6C($gp)
    ctx->pc = 0x77a884u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956436)));
    // 0x77a888: 0x26260016  addiu       $a2, $s1, 0x16
    ctx->pc = 0x77a888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 22));
    // 0x77a88c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x77a88cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a890: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77a890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a894: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77a894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a898: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77A898u;
    SET_GPR_U32(ctx, 31, 0x77A8A0u);
    ctx->pc = 0x77A89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A898u;
    // 0x77a89c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77A898u, 0x77A8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A8A0u;
label_77a8a0:
    // 0x77a8a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x77a8a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x77a8a4: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x77a8a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x77a8a8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x77A8A8u;
    {
        const bool branch_taken_0x77a8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A8A8u;
        // 0x77a8ac: 0x8f885658  lw          $t0, 0x5658($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a8a8) {
            ctx->pc = 0x77A858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77a858;
        }
    }
    ctx->pc = 0x77A8B0u;
    // 0x77a8b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77a8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a8b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77a8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a8b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77a8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77a8bc: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x77a8bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x77a8c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77a8c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a8c4: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77A8C4u;
    SET_GPR_U32(ctx, 31, 0x77A8CCu);
    ctx->pc = 0x77A8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A8C4u;
    // 0x77a8c8: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77A8C4u, 0x77A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A8CCu;
label_77a8cc:
    // 0x77a8cc: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x77a8ccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x77a8d0: 0x8d082dc8  lw          $t0, 0x2DC8($t0)
    ctx->pc = 0x77a8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x912DC8u));
    // 0x77a8d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77a8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a8d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77a8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a8dc: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x77a8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x77a8e0: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x77a8e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x77a8e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77a8e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a8e8: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77A8E8u;
    SET_GPR_U32(ctx, 31, 0x77A8F0u);
    ctx->pc = 0x77A8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A8E8u;
    // 0x77a8ec: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77A8E8u, 0x77A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A8F0u;
label_77a8f0:
    // 0x77a8f0: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x77a8f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x77a8f4: 0x8d082dc8  lw          $t0, 0x2DC8($t0)
    ctx->pc = 0x77a8f4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x912DC8u));
    // 0x77a8f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77a8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a8fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77a8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a900: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x77a900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x77a904: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x77a904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x77a908: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77a908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a90c: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77A90Cu;
    SET_GPR_U32(ctx, 31, 0x77A914u);
    ctx->pc = 0x77A910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A90Cu;
    // 0x77a910: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77A90Cu, 0x77A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A914u;
label_77a914:
    // 0x77a914: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x77a914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x77a918: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x77a918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x77a91c: 0xc1de7fa  jal         func_779FE8
    ctx->pc = 0x77A91Cu;
    SET_GPR_U32(ctx, 31, 0x77A924u);
    ctx->pc = 0x779FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779FE8u, 0x77A91Cu, 0x77A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A924u;
label_77a924:
    // 0x77a924: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77a924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a928: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77a928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a92c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77a92cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a930: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x77a930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x77a934: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77a934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a938: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77A938u;
    SET_GPR_U32(ctx, 31, 0x77A940u);
    ctx->pc = 0x77A93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A938u;
    // 0x77a93c: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77A938u, 0x77A940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A940u;
label_77a940:
    // 0x77a940: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x77a940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x77a944: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x77a944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x77a948: 0xc1de7fa  jal         func_779FE8
    ctx->pc = 0x77A948u;
    SET_GPR_U32(ctx, 31, 0x77A950u);
    ctx->pc = 0x779FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779FE8u, 0x77A948u, 0x77A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A950u;
label_77a950:
    // 0x77a950: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77a950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a954: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77a954u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a958: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77a958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a95c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x77a95cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x77a960: 0x2406002b  addiu       $a2, $zero, 0x2B
    ctx->pc = 0x77a960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x77a964: 0xc20627e  jal         func_8189F8
    ctx->pc = 0x77A964u;
    SET_GPR_U32(ctx, 31, 0x77A96Cu);
    ctx->pc = 0x77A968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A964u;
    // 0x77a968: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8189F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8189F8u, 0x77A964u, 0x77A96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A96Cu;
label_77a96c:
    // 0x77a96c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x77A96Cu;
    SET_GPR_U32(ctx, 31, 0x77A974u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x77A96Cu, 0x77A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A974u;
label_77a974:
    // 0x77a974: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x77a974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x77a978: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x77a978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x77a97c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x77a97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a980: 0xc78cd5a8  lwc1        $f12, -0x2A58($gp)
    ctx->pc = 0x77a980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x77a984: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77a984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a988: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x77a988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a98c: 0xc1de92c  jal         func_77A4B0
    ctx->pc = 0x77A98Cu;
    SET_GPR_U32(ctx, 31, 0x77A994u);
    ctx->pc = 0x77A990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A98Cu;
    // 0x77a990: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A4B0u, 0x77A98Cu, 0x77A994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A994u;
label_77a994:
    // 0x77a994: 0xc78cd5a8  lwc1        $f12, -0x2A58($gp)
    ctx->pc = 0x77a994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x77a998: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x77a998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a99c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x77a99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x77a9a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77a9a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a9a4: 0xc1de8e0  jal         func_77A380
    ctx->pc = 0x77A9A4u;
    SET_GPR_U32(ctx, 31, 0x77A9ACu);
    ctx->pc = 0x77A9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A9A4u;
    // 0x77a9a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A380u, 0x77A9A4u, 0x77A9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A9ACu;
label_77a9ac:
    // 0x77a9ac: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x77a9acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77a9b0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x77a9b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77a9b4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x77a9b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77a9b8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x77a9b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77a9bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x77a9bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77a9c0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x77a9c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77a9c4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x77a9c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77a9c8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x77a9c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77a9cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77a9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77a9d0: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x77a9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x77a9d4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x77a9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77a9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x77A9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A9D8u;
        // 0x77a9dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77A9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77A9E0u;
}
