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

// Function: FUN_00492468
// Address: 0x492468 - 0x4925c8
void FUN_00492468_0x492468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00492468_0x492468");
#endif

    switch (ctx->pc) {
        case 0x4924bcu: goto label_4924bc;
        case 0x4924f8u: goto label_4924f8;
        case 0x492504u: goto label_492504;
        case 0x492520u: goto label_492520;
        case 0x492564u: goto label_492564;
        default: break;
    }

    ctx->pc = 0x492468u;

    // 0x492468: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x492468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x49246c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x49246cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x492470: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x492470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x492474: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x492474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492478: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x492478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x49247c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x49247cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492480: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x492480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x492484: 0x26330004  addiu       $s3, $s1, 0x4
    ctx->pc = 0x492484u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x492488: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x492488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x49248c: 0x24b40004  addiu       $s4, $a1, 0x4
    ctx->pc = 0x49248cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x492490: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x492490u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x492494: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x492494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492498: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x492498u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x49249c: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x49249cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x4924a0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x4924a0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x4924a4: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4924a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4924a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4924a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4924ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4924acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4924b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4924b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4924b4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4924B4u;
    SET_GPR_U32(ctx, 31, 0x4924BCu);
    ctx->pc = 0x4924B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4924B4u;
    // 0x4924b8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4924B4u, 0x4924BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4924BCu;
label_4924bc:
    // 0x4924bc: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4924bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4924c0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4924c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4924c4: 0x460d6842  mul.s       $f1, $f13, $f13
    ctx->pc = 0x4924c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
    // 0x4924c8: 0x460c6002  mul.s       $f0, $f12, $f12
    ctx->pc = 0x4924c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x4924cc: 0x46000d00  add.s       $f20, $f1, $f0
    ctx->pc = 0x4924ccu;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4924d0: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x4924d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4924d4: 0x0  nop
    ctx->pc = 0x4924d4u;
    // NOP
    // 0x4924d8: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    ctx->pc = 0x4924D8u;
    {
        const bool branch_taken_0x4924d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4924DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4924D8u;
        // 0x4924dc: 0x4615a882  mul.s       $f2, $f21, $f21 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4924d8) {
            ctx->pc = 0x49257Cu;
            goto label_49257c;
        }
    }
    ctx->pc = 0x4924E0u;
    // 0x4924e0: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x4924e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4924e4: 0x0  nop
    ctx->pc = 0x4924e4u;
    // NOP
    // 0x4924e8: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x4924E8u;
    {
        const bool branch_taken_0x4924e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4924ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4924E8u;
        // 0x4924ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4924e8) {
            ctx->pc = 0x49259Cu;
            goto label_49259c;
        }
    }
    ctx->pc = 0x4924F0u;
    // 0x4924f0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4924F0u;
    SET_GPR_U32(ctx, 31, 0x4924F8u);
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4924F0u, 0x4924F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4924F8u;
label_4924f8:
    // 0x4924f8: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x4924f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x4924fc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4924FCu;
    SET_GPR_U32(ctx, 31, 0x492504u);
    ctx->pc = 0x492500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4924FCu;
    // 0x492500: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4924FCu, 0x492504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492504u;
label_492504:
    // 0x492504: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x492504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x492508: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x492508u;
    {
        const bool branch_taken_0x492508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492508u;
        // 0x49250c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492508) {
            ctx->pc = 0x492598u;
            goto label_492598;
        }
    }
    ctx->pc = 0x492510u;
    // 0x492510: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x492510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x492514: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x492514u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x492518: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x492518u;
    SET_GPR_U32(ctx, 31, 0x492520u);
    ctx->pc = 0x49251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492518u;
    // 0x49251c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x492518u, 0x492520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492520u;
label_492520:
    // 0x492520: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x492520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x492524: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x492524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492528: 0xc6240008  lwc1        $f4, 0x8($s1)
    ctx->pc = 0x492528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x49252c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49252cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492530: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x492530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x492534: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x492534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492538: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x492538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49253c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x49253cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x492540: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x492540u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x492544: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x492544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x492548: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x492548u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x49254c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x49254cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x492550: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x492550u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x492554: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x492554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x492558: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x492558u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x49255c: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x49255Cu;
    SET_GPR_U32(ctx, 31, 0x492564u);
    ctx->pc = 0x492560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49255Cu;
    // 0x492560: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x49255Cu, 0x492564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492564u;
label_492564:
    // 0x492564: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x492564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x492568: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x492568u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x49256c: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x49256cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x492570: 0x0  nop
    ctx->pc = 0x492570u;
    // NOP
    // 0x492574: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x492574u;
    {
        const bool branch_taken_0x492574 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x492578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492574u;
        // 0x492578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492574) {
            ctx->pc = 0x49259Cu;
            goto label_49259c;
        }
    }
    ctx->pc = 0x49257Cu;
label_49257c:
    // 0x49257c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x49257cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x492580: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x492580u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x492584: 0x0  nop
    ctx->pc = 0x492584u;
    // NOP
    // 0x492588: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x492588u;
    {
        const bool branch_taken_0x492588 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492588u;
        // 0x49258c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492588) {
            ctx->pc = 0x492598u;
            goto label_492598;
        }
    }
    ctx->pc = 0x492590u;
    // 0x492590: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x492590u;
    {
        const bool branch_taken_0x492590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x492594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492590u;
        // 0x492594: 0xe6540000  swc1        $f20, 0x0($s2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x492590) {
            ctx->pc = 0x49259Cu;
            goto label_49259c;
        }
    }
    ctx->pc = 0x492598u;
label_492598:
    // 0x492598: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x492598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_49259c:
    // 0x49259c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x49259cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4925a0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4925a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4925a4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4925a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4925a8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4925a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4925ac: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4925acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4925b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4925b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4925b4: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x4925b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4925b8: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x4925b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4925bc: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4925bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4925c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4925C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4925C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4925C0u;
        // 0x4925c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4925C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4925C8u;
}
