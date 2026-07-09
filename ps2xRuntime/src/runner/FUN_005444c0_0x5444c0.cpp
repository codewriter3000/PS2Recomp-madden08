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

// Function: FUN_005444c0
// Address: 0x5444c0 - 0x544628
void FUN_005444c0_0x5444c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005444c0_0x5444c0");
#endif

    switch (ctx->pc) {
        case 0x544508u: goto label_544508;
        case 0x544518u: goto label_544518;
        case 0x544524u: goto label_544524;
        case 0x544574u: goto label_544574;
        case 0x544598u: goto label_544598;
        case 0x5445a8u: goto label_5445a8;
        case 0x5445b4u: goto label_5445b4;
        case 0x5445d0u: goto label_5445d0;
        default: break;
    }

    ctx->pc = 0x5444c0u;

    // 0x5444c0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5444c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5444c4: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x5444c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5444c8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5444c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5444cc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5444ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5444d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5444d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5444d4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5444d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5444d8: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x5444d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x5444dc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5444dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5444e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5444e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5444e4: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x5444e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x5444e8: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x5444e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5444ec: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5444ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5444f0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5444f0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5444f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x5444f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x5444f8: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x5444f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5444fc: 0xe7b40074  swc1        $f20, 0x74($sp)
    ctx->pc = 0x5444fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x544500: 0xc150f84  jal         func_543E10
    ctx->pc = 0x544500u;
    SET_GPR_U32(ctx, 31, 0x544508u);
    ctx->pc = 0x544504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544500u;
    // 0x544504: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x543E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543E10u, 0x544500u, 0x544508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544508u;
label_544508:
    // 0x544508: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x544508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x54450c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54450cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544510: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x544510u;
    SET_GPR_U32(ctx, 31, 0x544518u);
    ctx->pc = 0x544514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544510u;
    // 0x544514: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x544510u, 0x544518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544518u;
label_544518:
    // 0x544518: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x544518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54451c: 0xc12e6a8  jal         func_4B9AA0
    ctx->pc = 0x54451Cu;
    SET_GPR_U32(ctx, 31, 0x544524u);
    ctx->pc = 0x544520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54451Cu;
    // 0x544520: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9AA0u, 0x54451Cu, 0x544524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544524u;
label_544524:
    // 0x544524: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x544524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x544528: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x544528u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54452c: 0x0  nop
    ctx->pc = 0x54452cu;
    // NOP
    // 0x544530: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x544530u;
    {
        const bool branch_taken_0x544530 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x544534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544530u;
        // 0x544534: 0xc7a20018  lwc1        $f2, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x544530) {
            ctx->pc = 0x544568u;
            goto label_544568;
        }
    }
    ctx->pc = 0x544538u;
    // 0x544538: 0x46141032  c.eq.s      $f2, $f20
    ctx->pc = 0x544538u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54453c: 0x0  nop
    ctx->pc = 0x54453cu;
    // NOP
    // 0x544540: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x544540u;
    {
        const bool branch_taken_0x544540 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x544544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544540u;
        // 0x544544: 0xc7a0001c  lwc1        $f0, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x544540) {
            ctx->pc = 0x544558u;
            goto label_544558;
        }
    }
    ctx->pc = 0x544548u;
    // 0x544548: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x544548u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54454c: 0x0  nop
    ctx->pc = 0x54454cu;
    // NOP
    // 0x544550: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x544550u;
    {
        const bool branch_taken_0x544550 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x544550) {
            ctx->pc = 0x54456Cu;
            goto label_54456c;
        }
    }
    ctx->pc = 0x544558u;
label_544558:
    // 0x544558: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x544558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54455c: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x54455cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x544560: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x544560u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x544564: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x544564u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_544568:
    // 0x544568: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x544568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_54456c:
    // 0x54456c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x54456Cu;
    SET_GPR_U32(ctx, 31, 0x544574u);
    ctx->pc = 0x544570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54456Cu;
    // 0x544570: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x54456Cu, 0x544574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544574u;
label_544574:
    // 0x544574: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x544574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x544578: 0x0  nop
    ctx->pc = 0x544578u;
    // NOP
    // 0x54457c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54457cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x544580: 0x0  nop
    ctx->pc = 0x544580u;
    // NOP
    // 0x544584: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x544584u;
    {
        const bool branch_taken_0x544584 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x544588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544584u;
        // 0x544588: 0xc7ad0080  lwc1        $f13, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x544584) {
            ctx->pc = 0x544600u;
            goto label_544600;
        }
    }
    ctx->pc = 0x54458Cu;
    // 0x54458c: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x54458cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x544590: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x544590u;
    SET_GPR_U32(ctx, 31, 0x544598u);
    ctx->pc = 0x544594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544590u;
    // 0x544594: 0xe7a10084  swc1        $f1, 0x84($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x544590u, 0x544598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544598u;
label_544598:
    // 0x544598: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x544598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x54459c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54459cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5445a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5445A0u;
    SET_GPR_U32(ctx, 31, 0x5445A8u);
    ctx->pc = 0x5445A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5445A0u;
    // 0x5445a4: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5445A0u, 0x5445A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5445A8u;
label_5445a8:
    // 0x5445a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5445a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5445ac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5445ACu;
    SET_GPR_U32(ctx, 31, 0x5445B4u);
    ctx->pc = 0x5445B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5445ACu;
    // 0x5445b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5445ACu, 0x5445B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5445B4u;
label_5445b4:
    // 0x5445b4: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x5445b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x5445b8: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x5445b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x5445bc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5445bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5445c0: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5445C0u;
    {
        const bool branch_taken_0x5445c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5445C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5445C0u;
        // 0x5445c4: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5445c0) {
            ctx->pc = 0x544604u;
            goto label_544604;
        }
    }
    ctx->pc = 0x5445C8u;
    // 0x5445c8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x5445C8u;
    SET_GPR_U32(ctx, 31, 0x5445D0u);
    ctx->pc = 0x5445CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5445C8u;
    // 0x5445cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x5445C8u, 0x5445D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5445D0u;
label_5445d0:
    // 0x5445d0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5445d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5445d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5445d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5445d8: 0x0  nop
    ctx->pc = 0x5445d8u;
    // NOP
    // 0x5445dc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5445dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5445e0: 0x0  nop
    ctx->pc = 0x5445e0u;
    // NOP
    // 0x5445e4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5445E4u;
    {
        const bool branch_taken_0x5445e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5445E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5445E4u;
        // 0x5445e8: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5445e4) {
            ctx->pc = 0x544604u;
            goto label_544604;
        }
    }
    ctx->pc = 0x5445ECu;
    // 0x5445ec: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x5445ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x5445f0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5445f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5445f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5445f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5445f8: 0x0  nop
    ctx->pc = 0x5445f8u;
    // NOP
    // 0x5445fc: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x5445fcu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_544600:
    // 0x544600: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x544600u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_544604:
    // 0x544604: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x544604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x544608: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x544608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x54460c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x54460cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x544610: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x544610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x544614: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x544614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x544618: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x544618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x54461c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x54461cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x544620: 0x3e00008  jr          $ra
    ctx->pc = 0x544620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x544624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544620u;
        // 0x544624: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x544620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x544628u;
}
