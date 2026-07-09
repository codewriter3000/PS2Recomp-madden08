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

// Function: FUN_005ff370
// Address: 0x5ff370 - 0x5ff4f8
void FUN_005ff370_0x5ff370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ff370_0x5ff370");
#endif

    switch (ctx->pc) {
        case 0x5ff398u: goto label_5ff398;
        case 0x5ff3acu: goto label_5ff3ac;
        case 0x5ff3f4u: goto label_5ff3f4;
        case 0x5ff404u: goto label_5ff404;
        case 0x5ff414u: goto label_5ff414;
        case 0x5ff454u: goto label_5ff454;
        case 0x5ff4a4u: goto label_5ff4a4;
        default: break;
    }

    ctx->pc = 0x5ff370u;

    // 0x5ff370: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ff370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5ff374: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ff374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5ff378: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ff378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5ff37c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5ff37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff380: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ff380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5ff384: 0x2411009b  addiu       $s1, $zero, 0x9B
    ctx->pc = 0x5ff384u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x5ff388: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5ff388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5ff38c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5ff38cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff390: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FF390u;
    SET_GPR_U32(ctx, 31, 0x5FF398u);
    ctx->pc = 0x5FF394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF390u;
    // 0x5ff394: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FF390u, 0x5FF398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF398u;
label_5ff398:
    // 0x5ff398: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5ff398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5ff39c: 0x10510050  beq         $v0, $s1, . + 4 + (0x50 << 2)
    ctx->pc = 0x5FF39Cu;
    {
        const bool branch_taken_0x5ff39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5FF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF39Cu;
        // 0x5ff3a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff39c) {
            ctx->pc = 0x5FF4E0u;
            goto label_5ff4e0;
        }
    }
    ctx->pc = 0x5FF3A4u;
    // 0x5ff3a4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FF3A4u;
    SET_GPR_U32(ctx, 31, 0x5FF3ACu);
    ctx->pc = 0x5FF3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF3A4u;
    // 0x5ff3a8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FF3A4u, 0x5FF3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF3ACu;
label_5ff3ac:
    // 0x5ff3ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5ff3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5ff3b0: 0x54510003  bnel        $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FF3B0u;
    {
        const bool branch_taken_0x5ff3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5ff3b0) {
            ctx->pc = 0x5FF3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FF3B0u;
            // 0x5ff3b4: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FF3C0u;
            goto label_5ff3c0;
        }
    }
    ctx->pc = 0x5FF3B8u;
label_5ff3b8:
    // 0x5ff3b8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x5FF3B8u;
    {
        const bool branch_taken_0x5ff3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF3B8u;
        // 0x5ff3bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff3b8) {
            ctx->pc = 0x5FF4E0u;
            goto label_5ff4e0;
        }
    }
    ctx->pc = 0x5FF3C0u;
label_5ff3c0:
    // 0x5ff3c0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ff3c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ff3c4: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x5ff3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5ff3c8: 0x2c620058  sltiu       $v0, $v1, 0x58
    ctx->pc = 0x5ff3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x5ff3cc: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5FF3CCu;
    {
        const bool branch_taken_0x5ff3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF3CCu;
        // 0x5ff3d0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff3cc) {
            ctx->pc = 0x5FF4ACu;
            goto label_5ff4ac;
        }
    }
    ctx->pc = 0x5FF3D4u;
    // 0x5ff3d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ff3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ff3d8: 0x2442fb10  addiu       $v0, $v0, -0x4F0
    ctx->pc = 0x5ff3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966032));
    // 0x5ff3dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ff3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ff3e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5ff3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ff3e4: 0x800008  jr          $a0
    ctx->pc = 0x5FF3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FF3B8u: goto label_5ff3b8;
            case 0x5FF3ECu: goto label_5ff3ec;
            case 0x5FF3FCu: goto label_5ff3fc;
            case 0x5FF49Cu: goto label_5ff49c;
            case 0x5FF4ACu: goto label_5ff4ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FF3E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FF3ECu;
label_5ff3ec:
    // 0x5ff3ec: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5FF3ECu;
    SET_GPR_U32(ctx, 31, 0x5FF3F4u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5FF3ECu, 0x5FF3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF3F4u;
label_5ff3f4:
    // 0x5ff3f4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5FF3F4u;
    {
        const bool branch_taken_0x5ff3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ff3f4) {
            ctx->pc = 0x5FF4A4u;
            goto label_5ff4a4;
        }
    }
    ctx->pc = 0x5FF3FCu;
label_5ff3fc:
    // 0x5ff3fc: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5FF3FCu;
    SET_GPR_U32(ctx, 31, 0x5FF404u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5FF3FCu, 0x5FF404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF404u;
label_5ff404:
    // 0x5ff404: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x5FF404u;
    {
        const bool branch_taken_0x5ff404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ff404) {
            ctx->pc = 0x5FF408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FF404u;
            // 0x5ff408: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FF4B0u;
            goto label_5ff4b0;
        }
    }
    ctx->pc = 0x5FF40Cu;
    // 0x5ff40c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5FF40Cu;
    SET_GPR_U32(ctx, 31, 0x5FF414u);
    ctx->pc = 0x5FF410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF40Cu;
    // 0x5ff410: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5FF40Cu, 0x5FF414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF414u;
label_5ff414:
    // 0x5ff414: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ff414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ff418: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5ff418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5ff41c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ff41cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ff420: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ff420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ff424: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ff424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ff428: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5ff428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5ff42c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5ff42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5ff430: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5ff430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff434: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x5ff434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ff438: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ff438u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ff43c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ff43cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ff440: 0x0  nop
    ctx->pc = 0x5ff440u;
    // NOP
    // 0x5ff444: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x5FF444u;
    {
        const bool branch_taken_0x5ff444 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ff444) {
            ctx->pc = 0x5FF48Cu;
            goto label_5ff48c;
        }
    }
    ctx->pc = 0x5FF44Cu;
    // 0x5ff44c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5FF44Cu;
    SET_GPR_U32(ctx, 31, 0x5FF454u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5FF44Cu, 0x5FF454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF454u;
label_5ff454:
    // 0x5ff454: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ff454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ff458: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5ff458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5ff45c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ff45cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ff460: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ff460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ff464: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ff464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ff468: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5ff468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5ff46c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5ff46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5ff470: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5ff470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff474: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x5ff474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ff478: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ff478u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ff47c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ff47cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ff480: 0x0  nop
    ctx->pc = 0x5ff480u;
    // NOP
    // 0x5ff484: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5FF484u;
    {
        const bool branch_taken_0x5ff484 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ff484) {
            ctx->pc = 0x5FF488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FF484u;
            // 0x5ff488: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FF48Cu;
            goto label_5ff48c;
        }
    }
    ctx->pc = 0x5FF48Cu;
label_5ff48c:
    // 0x5ff48c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FF48Cu;
    {
        const bool branch_taken_0x5ff48c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF48Cu;
        // 0x5ff490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff48c) {
            ctx->pc = 0x5FF4ACu;
            goto label_5ff4ac;
        }
    }
    ctx->pc = 0x5FF494u;
    // 0x5ff494: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5FF494u;
    {
        const bool branch_taken_0x5ff494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF494u;
        // 0x5ff498: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff494) {
            ctx->pc = 0x5FF4E4u;
            goto label_5ff4e4;
        }
    }
    ctx->pc = 0x5FF49Cu;
label_5ff49c:
    // 0x5ff49c: 0xc12f61e  jal         func_4BD878
    ctx->pc = 0x5FF49Cu;
    SET_GPR_U32(ctx, 31, 0x5FF4A4u);
    ctx->pc = 0x5FF4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF49Cu;
    // 0x5ff4a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BD878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BD878u, 0x5FF49Cu, 0x5FF4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF4A4u;
label_5ff4a4:
    // 0x5ff4a4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5FF4A4u;
    {
        const bool branch_taken_0x5ff4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FF4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF4A4u;
        // 0x5ff4a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff4a4) {
            ctx->pc = 0x5FF4E0u;
            goto label_5ff4e0;
        }
    }
    ctx->pc = 0x5FF4ACu;
label_5ff4ac:
    // 0x5ff4ac: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5ff4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_5ff4b0:
    // 0x5ff4b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ff4b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ff4b4: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x5ff4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5ff4b8: 0x2c620058  sltiu       $v0, $v1, 0x58
    ctx->pc = 0x5ff4b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x5ff4bc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FF4BCu;
    {
        const bool branch_taken_0x5ff4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF4BCu;
        // 0x5ff4c0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff4bc) {
            ctx->pc = 0x5FF4DCu;
            goto label_5ff4dc;
        }
    }
    ctx->pc = 0x5FF4C4u;
    // 0x5ff4c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ff4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ff4c8: 0x2442fc70  addiu       $v0, $v0, -0x390
    ctx->pc = 0x5ff4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966384));
    // 0x5ff4cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ff4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ff4d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5ff4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ff4d4: 0x800008  jr          $a0
    ctx->pc = 0x5FF4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FF3B8u: goto label_5ff3b8;
            case 0x5FF4DCu: goto label_5ff4dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FF4D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FF4DCu;
label_5ff4dc:
    // 0x5ff4dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ff4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5ff4e0:
    // 0x5ff4e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ff4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5ff4e4:
    // 0x5ff4e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ff4e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ff4e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ff4e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ff4ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5ff4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ff4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5FF4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FF4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF4F0u;
        // 0x5ff4f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FF4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FF4F8u;
}
