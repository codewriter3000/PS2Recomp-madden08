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

// Function: FUN_00544368
// Address: 0x544368 - 0x5444c0
void FUN_00544368_0x544368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00544368_0x544368");
#endif

    switch (ctx->pc) {
        case 0x544394u: goto label_544394;
        case 0x5443b4u: goto label_5443b4;
        case 0x5443c0u: goto label_5443c0;
        case 0x544410u: goto label_544410;
        case 0x544434u: goto label_544434;
        case 0x544444u: goto label_544444;
        case 0x544450u: goto label_544450;
        case 0x54446cu: goto label_54446c;
        default: break;
    }

    ctx->pc = 0x544368u;

    // 0x544368: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x544368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x54436c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x54436cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x544370: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x544370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x544374: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x544374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544378: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x544378u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x54437c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x54437cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x544380: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x544380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x544384: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x544384u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x544388: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x544388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x54438c: 0xc147480  jal         func_51D200
    ctx->pc = 0x54438Cu;
    SET_GPR_U32(ctx, 31, 0x544394u);
    ctx->pc = 0x544390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54438Cu;
    // 0x544390: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x54438Cu, 0x544394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544394u;
label_544394:
    // 0x544394: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x544394u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x544398: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x544398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x54439c: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x54439cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x5443a0: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x5443a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5443a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5443a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5443a8: 0xe7b40074  swc1        $f20, 0x74($sp)
    ctx->pc = 0x5443a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x5443ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5443ACu;
    SET_GPR_U32(ctx, 31, 0x5443B4u);
    ctx->pc = 0x5443B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5443ACu;
    // 0x5443b0: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5443ACu, 0x5443B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5443B4u;
label_5443b4:
    // 0x5443b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5443b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5443b8: 0xc12e6a8  jal         func_4B9AA0
    ctx->pc = 0x5443B8u;
    SET_GPR_U32(ctx, 31, 0x5443C0u);
    ctx->pc = 0x5443BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5443B8u;
    // 0x5443bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9AA0u, 0x5443B8u, 0x5443C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5443C0u;
label_5443c0:
    // 0x5443c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5443c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5443c4: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x5443c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5443c8: 0x0  nop
    ctx->pc = 0x5443c8u;
    // NOP
    // 0x5443cc: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5443CCu;
    {
        const bool branch_taken_0x5443cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5443D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5443CCu;
        // 0x5443d0: 0xc7a20018  lwc1        $f2, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5443cc) {
            ctx->pc = 0x544404u;
            goto label_544404;
        }
    }
    ctx->pc = 0x5443D4u;
    // 0x5443d4: 0x46141032  c.eq.s      $f2, $f20
    ctx->pc = 0x5443d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5443d8: 0x0  nop
    ctx->pc = 0x5443d8u;
    // NOP
    // 0x5443dc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5443DCu;
    {
        const bool branch_taken_0x5443dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5443E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5443DCu;
        // 0x5443e0: 0xc7a0001c  lwc1        $f0, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5443dc) {
            ctx->pc = 0x5443F4u;
            goto label_5443f4;
        }
    }
    ctx->pc = 0x5443E4u;
    // 0x5443e4: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x5443e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5443e8: 0x0  nop
    ctx->pc = 0x5443e8u;
    // NOP
    // 0x5443ec: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x5443ECu;
    {
        const bool branch_taken_0x5443ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5443ec) {
            ctx->pc = 0x544408u;
            goto label_544408;
        }
    }
    ctx->pc = 0x5443F4u;
label_5443f4:
    // 0x5443f4: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x5443f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5443f8: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x5443f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5443fc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5443fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x544400: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x544400u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_544404:
    // 0x544404: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x544404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_544408:
    // 0x544408: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x544408u;
    SET_GPR_U32(ctx, 31, 0x544410u);
    ctx->pc = 0x54440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544408u;
    // 0x54440c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x544408u, 0x544410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544410u;
label_544410:
    // 0x544410: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x544410u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x544414: 0x0  nop
    ctx->pc = 0x544414u;
    // NOP
    // 0x544418: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x544418u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54441c: 0x0  nop
    ctx->pc = 0x54441cu;
    // NOP
    // 0x544420: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x544420u;
    {
        const bool branch_taken_0x544420 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x544424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544420u;
        // 0x544424: 0xc7ad0080  lwc1        $f13, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x544420) {
            ctx->pc = 0x54449Cu;
            goto label_54449c;
        }
    }
    ctx->pc = 0x544428u;
    // 0x544428: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x544428u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x54442c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x54442Cu;
    SET_GPR_U32(ctx, 31, 0x544434u);
    ctx->pc = 0x544430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54442Cu;
    // 0x544430: 0xe7a10084  swc1        $f1, 0x84($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x54442Cu, 0x544434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544434u;
label_544434:
    // 0x544434: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x544434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x544438: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x544438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54443c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x54443Cu;
    SET_GPR_U32(ctx, 31, 0x544444u);
    ctx->pc = 0x544440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54443Cu;
    // 0x544440: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x54443Cu, 0x544444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544444u;
label_544444:
    // 0x544444: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x544444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544448: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x544448u;
    SET_GPR_U32(ctx, 31, 0x544450u);
    ctx->pc = 0x54444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544448u;
    // 0x54444c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x544448u, 0x544450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544450u;
label_544450:
    // 0x544450: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x544450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x544454: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x544454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x544458: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x544458u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x54445c: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x54445Cu;
    {
        const bool branch_taken_0x54445c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x544460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54445Cu;
        // 0x544460: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54445c) {
            ctx->pc = 0x5444A0u;
            goto label_5444a0;
        }
    }
    ctx->pc = 0x544464u;
    // 0x544464: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x544464u;
    SET_GPR_U32(ctx, 31, 0x54446Cu);
    ctx->pc = 0x544468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544464u;
    // 0x544468: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x544464u, 0x54446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54446Cu;
label_54446c:
    // 0x54446c: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x54446cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x544470: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x544470u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x544474: 0x0  nop
    ctx->pc = 0x544474u;
    // NOP
    // 0x544478: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x544478u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54447c: 0x0  nop
    ctx->pc = 0x54447cu;
    // NOP
    // 0x544480: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x544480u;
    {
        const bool branch_taken_0x544480 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x544484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544480u;
        // 0x544484: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544480) {
            ctx->pc = 0x5444A0u;
            goto label_5444a0;
        }
    }
    ctx->pc = 0x544488u;
    // 0x544488: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x544488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x54448c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x54448cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x544490: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x544490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x544494: 0x0  nop
    ctx->pc = 0x544494u;
    // NOP
    // 0x544498: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x544498u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_54449c:
    // 0x54449c: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x54449cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_5444a0:
    // 0x5444a0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5444a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5444a4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5444a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5444a8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5444a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5444ac: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x5444acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5444b0: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x5444b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5444b4: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5444b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5444b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5444B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5444BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5444B8u;
        // 0x5444bc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5444B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5444C0u;
}
