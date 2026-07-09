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

// Function: FUN_004e4360
// Address: 0x4e4360 - 0x4e4624
void FUN_004e4360_0x4e4360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e4360_0x4e4360");
#endif

    switch (ctx->pc) {
        case 0x4e4384u: goto label_4e4384;
        case 0x4e439cu: goto label_4e439c;
        case 0x4e4454u: goto label_4e4454;
        case 0x4e4490u: goto label_4e4490;
        case 0x4e44acu: goto label_4e44ac;
        case 0x4e44d0u: goto label_4e44d0;
        case 0x4e44f8u: goto label_4e44f8;
        case 0x4e451cu: goto label_4e451c;
        case 0x4e4568u: goto label_4e4568;
        case 0x4e458cu: goto label_4e458c;
        case 0x4e4598u: goto label_4e4598;
        case 0x4e4604u: goto label_4e4604;
        default: break;
    }

    ctx->pc = 0x4e4360u;

    // 0x4e4360: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4e4360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4e4364: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4e4364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4e4368: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4e4368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4e436c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e436cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4370: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4e4370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4e4374: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4e4374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4e4378: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x4e4378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x4e437c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E437Cu;
    SET_GPR_U32(ctx, 31, 0x4E4384u);
    ctx->pc = 0x4E4380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E437Cu;
    // 0x4e4380: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E437Cu, 0x4E4384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4384u;
label_4e4384:
    // 0x4e4384: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e4384u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4388: 0x9642000e  lhu         $v0, 0xE($s2)
    ctx->pc = 0x4e4388u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x4e438c: 0x14400096  bnez        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x4E438Cu;
    {
        const bool branch_taken_0x4e438c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E438Cu;
        // 0x4e4390: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e438c) {
            ctx->pc = 0x4E45E8u;
            goto label_4e45e8;
        }
    }
    ctx->pc = 0x4E4394u;
    // 0x4e4394: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4E4394u;
    SET_GPR_U32(ctx, 31, 0x4E439Cu);
    ctx->pc = 0x4E4398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4394u;
    // 0x4e4398: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4E4394u, 0x4E439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E439Cu;
label_4e439c:
    // 0x4e439c: 0x9643000c  lhu         $v1, 0xC($s2)
    ctx->pc = 0x4e439cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e43a0: 0x2331026  xor         $v0, $s1, $s3
    ctx->pc = 0x4e43a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 19));
    // 0x4e43a4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x4e43a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4e43a8: 0xc7a2004c  lwc1        $f2, 0x4C($sp)
    ctx->pc = 0x4e43a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e43ac: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x4e43acu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x4e43b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4e43b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4e43b4: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x4e43b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x4e43b8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4e43b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4e43bc: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4e43bcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e43c0: 0x14800015  bnez        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4E43C0u;
    {
        const bool branch_taken_0x4e43c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E43C0u;
        // 0x4e43c4: 0xa643000c  sh          $v1, 0xC($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e43c0) {
            ctx->pc = 0x4E4418u;
            goto label_4e4418;
        }
    }
    ctx->pc = 0x4E43C8u;
    // 0x4e43c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e43c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e43cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e43ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e43d0: 0x0  nop
    ctx->pc = 0x4e43d0u;
    // NOP
    // 0x4e43d4: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x4e43d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e43d8: 0x0  nop
    ctx->pc = 0x4e43d8u;
    // NOP
    // 0x4e43dc: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x4E43DCu;
    {
        const bool branch_taken_0x4e43dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E43E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E43DCu;
        // 0x4e43e0: 0xc6410008  lwc1        $f1, 0x8($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e43dc) {
            ctx->pc = 0x4E441Cu;
            goto label_4e441c;
        }
    }
    ctx->pc = 0x4E43E4u;
    // 0x4e43e4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4e43e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e43e8: 0x0  nop
    ctx->pc = 0x4e43e8u;
    // NOP
    // 0x4e43ec: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x4E43ECu;
    {
        const bool branch_taken_0x4e43ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e43ec) {
            ctx->pc = 0x4E441Cu;
            goto label_4e441c;
        }
    }
    ctx->pc = 0x4E43F4u;
    // 0x4e43f4: 0x5633006e  bnel        $s1, $s3, . + 4 + (0x6E << 2)
    ctx->pc = 0x4E43F4u;
    {
        const bool branch_taken_0x4e43f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x4e43f4) {
            ctx->pc = 0x4E43F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E43F4u;
            // 0x4e43f8: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E45B0u;
            goto label_4e45b0;
        }
    }
    ctx->pc = 0x4E43FCu;
    // 0x4e43fc: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4e43fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4e4400: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e4400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4404: 0x0  nop
    ctx->pc = 0x4e4404u;
    // NOP
    // 0x4e4408: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e4408u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e440c: 0x0  nop
    ctx->pc = 0x4e440cu;
    // NOP
    // 0x4e4410: 0x45020067  bc1fl       . + 4 + (0x67 << 2)
    ctx->pc = 0x4E4410u;
    {
        const bool branch_taken_0x4e4410 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e4410) {
            ctx->pc = 0x4E4414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4410u;
            // 0x4e4414: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E45B0u;
            goto label_4e45b0;
        }
    }
    ctx->pc = 0x4E4418u;
label_4e4418:
    // 0x4e4418: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x4e4418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4e441c:
    // 0x4e441c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e441cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4420: 0x0  nop
    ctx->pc = 0x4e4420u;
    // NOP
    // 0x4e4424: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e4424u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4428: 0x0  nop
    ctx->pc = 0x4e4428u;
    // NOP
    // 0x4e442c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4E442Cu;
    {
        const bool branch_taken_0x4e442c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e442c) {
            ctx->pc = 0x4E4430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E442Cu;
            // 0x4e4430: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4444u;
            goto label_4e4444;
        }
    }
    ctx->pc = 0x4E4434u;
    // 0x4e4434: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4e4434u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4438: 0x0  nop
    ctx->pc = 0x4e4438u;
    // NOP
    // 0x4e443c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E443Cu;
    {
        const bool branch_taken_0x4e443c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e443c) {
            ctx->pc = 0x4E4440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E443Cu;
            // 0x4e4440: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4444u;
            goto label_4e4444;
        }
    }
    ctx->pc = 0x4E4444u;
label_4e4444:
    // 0x4e4444: 0x16330044  bne         $s1, $s3, . + 4 + (0x44 << 2)
    ctx->pc = 0x4E4444u;
    {
        const bool branch_taken_0x4e4444 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x4E4448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4444u;
        // 0x4e4448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4444) {
            ctx->pc = 0x4E4558u;
            goto label_4e4558;
        }
    }
    ctx->pc = 0x4E444Cu;
    // 0x4e444c: 0xc138d98  jal         func_4E3660
    ctx->pc = 0x4E444Cu;
    SET_GPR_U32(ctx, 31, 0x4E4454u);
    ctx->pc = 0x4E4450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E444Cu;
    // 0x4e4450: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3660u, 0x4E444Cu, 0x4E4454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4454u;
label_4e4454:
    // 0x4e4454: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4E4454u;
    {
        const bool branch_taken_0x4e4454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4454) {
            ctx->pc = 0x4E4458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4454u;
            // 0x4e4458: 0x92430010  lbu         $v1, 0x10($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E44DCu;
            goto label_4e44dc;
        }
    }
    ctx->pc = 0x4E445Cu;
    // 0x4e445c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x4e445cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e4460: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4e4460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4e4464: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4e4464u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4e4468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e4468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e446c: 0x0  nop
    ctx->pc = 0x4e446cu;
    // NOP
    // 0x4e4470: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e4470u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4474: 0x0  nop
    ctx->pc = 0x4e4474u;
    // NOP
    // 0x4e4478: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x4E4478u;
    {
        const bool branch_taken_0x4e4478 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4478u;
        // 0x4e447c: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4478) {
            ctx->pc = 0x4E44D8u;
            goto label_4e44d8;
        }
    }
    ctx->pc = 0x4E4480u;
    // 0x4e4480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e4480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e4484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4488: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E4488u;
    SET_GPR_U32(ctx, 31, 0x4E4490u);
    ctx->pc = 0x4E448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4488u;
    // 0x4e448c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E4488u, 0x4E4490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4490u;
label_4e4490:
    // 0x4e4490: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x4e4490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x4e4494: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e4494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e4498: 0xa3a30070  sb          $v1, 0x70($sp)
    ctx->pc = 0x4e4498u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e449c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4e449cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e44a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e44a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e44a4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E44A4u;
    SET_GPR_U32(ctx, 31, 0x4E44ACu);
    ctx->pc = 0x4E44A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E44A4u;
    // 0x4e44a8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E44A4u, 0x4E44ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E44ACu;
label_4e44ac:
    // 0x4e44ac: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4e44acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4e44b0: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4E44B0u;
    {
        const bool branch_taken_0x4e44b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E44B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E44B0u;
        // 0x4e44b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e44b0) {
            ctx->pc = 0x4E4608u;
            goto label_4e4608;
        }
    }
    ctx->pc = 0x4E44B8u;
    // 0x4e44b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4e44b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e44bc: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x4e44bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x4e44c0: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4e44c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4e44c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4e44c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e44c8: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4E44C8u;
    SET_GPR_U32(ctx, 31, 0x4E44D0u);
    ctx->pc = 0x4E44CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E44C8u;
    // 0x4e44cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4E44C8u, 0x4E44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E44D0u;
label_4e44d0:
    // 0x4e44d0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x4E44D0u;
    {
        const bool branch_taken_0x4e44d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E44D0u;
        // 0x4e44d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e44d0) {
            ctx->pc = 0x4E4608u;
            goto label_4e4608;
        }
    }
    ctx->pc = 0x4E44D8u;
label_4e44d8:
    // 0x4e44d8: 0x92430010  lbu         $v1, 0x10($s2)
    ctx->pc = 0x4e44d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
label_4e44dc:
    // 0x4e44dc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4e44dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4e44e0: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4E44E0u;
    {
        const bool branch_taken_0x4e44e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E44E0u;
        // 0x4e44e4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e44e0) {
            ctx->pc = 0x4E4580u;
            goto label_4e4580;
        }
    }
    ctx->pc = 0x4E44E8u;
    // 0x4e44e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e44ec: 0xa2500011  sb          $s0, 0x11($s2)
    ctx->pc = 0x4e44ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 17), (uint8_t)GPR_U32(ctx, 16));
    // 0x4e44f0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E44F0u;
    SET_GPR_U32(ctx, 31, 0x4E44F8u);
    ctx->pc = 0x4E44F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E44F0u;
    // 0x4e44f4: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E44F0u, 0x4E44F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E44F8u;
label_4e44f8:
    // 0x4e44f8: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x4e44f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
    // 0x4e44fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e44fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e4500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e4504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4508: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4e4508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4e450c: 0x3508e38e  ori         $t0, $t0, 0xE38E
    ctx->pc = 0x4e450cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)58254);
    // 0x4e4510: 0x27a90080  addiu       $t1, $sp, 0x80
    ctx->pc = 0x4e4510u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4e4514: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4E4514u;
    SET_GPR_U32(ctx, 31, 0x4E451Cu);
    ctx->pc = 0x4E4518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4514u;
    // 0x4e4518: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4E4514u, 0x4E451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E451Cu;
label_4e451c:
    // 0x4e451c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E451Cu;
    {
        const bool branch_taken_0x4e451c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E451Cu;
        // 0x4e4520: 0xc7a10080  lwc1        $f1, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e451c) {
            ctx->pc = 0x4E4580u;
            goto label_4e4580;
        }
    }
    ctx->pc = 0x4E4524u;
    // 0x4e4524: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4e4524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4e4528: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e4528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e452c: 0x0  nop
    ctx->pc = 0x4e452cu;
    // NOP
    // 0x4e4530: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e4530u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4534: 0x0  nop
    ctx->pc = 0x4e4534u;
    // NOP
    // 0x4e4538: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4E4538u;
    {
        const bool branch_taken_0x4e4538 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4538u;
        // 0x4e453c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4538) {
            ctx->pc = 0x4E4584u;
            goto label_4e4584;
        }
    }
    ctx->pc = 0x4E4540u;
    // 0x4e4540: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x4e4540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4e4544: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4e4544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4e4548: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4E4548u;
    {
        const bool branch_taken_0x4e4548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e4548) {
            ctx->pc = 0x4E454Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4548u;
            // 0x4e454c: 0xa2500010  sb          $s0, 0x10($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4584u;
            goto label_4e4584;
        }
    }
    ctx->pc = 0x4E4550u;
    // 0x4e4550: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4E4550u;
    {
        const bool branch_taken_0x4e4550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4550) {
            ctx->pc = 0x4E4584u;
            goto label_4e4584;
        }
    }
    ctx->pc = 0x4E4558u;
label_4e4558:
    // 0x4e4558: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x4E4558u;
    {
        const bool branch_taken_0x4e4558 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4558) {
            ctx->pc = 0x4E4584u;
            goto label_4e4584;
        }
    }
    ctx->pc = 0x4E4560u;
    // 0x4e4560: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E4560u;
    SET_GPR_U32(ctx, 31, 0x4E4568u);
    ctx->pc = 0x4E4564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4560u;
    // 0x4e4564: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E4560u, 0x4E4568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4568u;
label_4e4568:
    // 0x4e4568: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E4568u;
    {
        const bool branch_taken_0x4e4568 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4568u;
        // 0x4e456c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4568) {
            ctx->pc = 0x4E4584u;
            goto label_4e4584;
        }
    }
    ctx->pc = 0x4E4570u;
    // 0x4e4570: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e4570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e4574: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e4574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4578: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x4e4578u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x4e457c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4e457cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_4e4580:
    // 0x4e4580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e4580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e4584:
    // 0x4e4584: 0xc138e14  jal         func_4E3850
    ctx->pc = 0x4E4584u;
    SET_GPR_U32(ctx, 31, 0x4E458Cu);
    ctx->pc = 0x4E4588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4584u;
    // 0x4e4588: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3850u, 0x4E4584u, 0x4E458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E458Cu;
label_4e458c:
    // 0x4e458c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e458cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4590: 0xc138bb6  jal         func_4E2ED8
    ctx->pc = 0x4E4590u;
    SET_GPR_U32(ctx, 31, 0x4E4598u);
    ctx->pc = 0x4E4594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4590u;
    // 0x4e4594: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E2ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E2ED8u, 0x4E4590u, 0x4E4598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4598u;
label_4e4598:
    // 0x4e4598: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e4598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e459c: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4e459cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e45a0: 0xa2230009  sb          $v1, 0x9($s1)
    ctx->pc = 0x4e45a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e45a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e45a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e45a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4E45A8u;
    {
        const bool branch_taken_0x4e45a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E45ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E45A8u;
        // 0x4e45ac: 0xa642000e  sh          $v0, 0xE($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e45a8) {
            ctx->pc = 0x4E45E8u;
            goto label_4e45e8;
        }
    }
    ctx->pc = 0x4E45B0u;
label_4e45b0:
    // 0x4e45b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e45b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e45b4: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4e45b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e45b8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e45b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e45bc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e45bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e45c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e45c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e45c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e45c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e45c8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e45c8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e45cc: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4e45ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e45d0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e45d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e45d4: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x4e45d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4e45d8: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4e45d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4e45dc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e45dcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e45e0: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4e45e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4e45e4: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x4e45e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4e45e8:
    // 0x4e45e8: 0x12710007  beq         $s3, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E45E8u;
    {
        const bool branch_taken_0x4e45e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x4E45ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E45E8u;
        // 0x4e45ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e45e8) {
            ctx->pc = 0x4E4608u;
            goto label_4e4608;
        }
    }
    ctx->pc = 0x4E45F0u;
    // 0x4e45f0: 0x9642000e  lhu         $v0, 0xE($s2)
    ctx->pc = 0x4e45f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x4e45f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E45F4u;
    {
        const bool branch_taken_0x4e45f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E45F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E45F4u;
        // 0x4e45f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e45f4) {
            ctx->pc = 0x4E4608u;
            goto label_4e4608;
        }
    }
    ctx->pc = 0x4E45FCu;
    // 0x4e45fc: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x4E45FCu;
    SET_GPR_U32(ctx, 31, 0x4E4604u);
    ctx->pc = 0x4E4600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E45FCu;
    // 0x4e4600: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x4E45FCu, 0x4E4604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4604u;
label_4e4604:
    // 0x4e4604: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e4604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e4608:
    // 0x4e4608: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4e4608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4e460c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4e460cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4e4610: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4e4610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4e4614: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4e4614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e4618: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x4e4618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e461c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E461Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E461Cu;
        // 0x4e4620: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E461Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4624u;
}
