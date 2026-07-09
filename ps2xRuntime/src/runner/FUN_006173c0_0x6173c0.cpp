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

// Function: FUN_006173c0
// Address: 0x6173c0 - 0x617500
void FUN_006173c0_0x6173c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006173c0_0x6173c0");
#endif

    switch (ctx->pc) {
        case 0x61740cu: goto label_61740c;
        case 0x617430u: goto label_617430;
        case 0x617440u: goto label_617440;
        case 0x617450u: goto label_617450;
        case 0x61745cu: goto label_61745c;
        case 0x61747cu: goto label_61747c;
        case 0x617498u: goto label_617498;
        default: break;
    }

    ctx->pc = 0x6173c0u;

    // 0x6173c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6173c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6173c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6173c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6173c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6173c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6173cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6173ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6173d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6173d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6173d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6173d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6173d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6173d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6173dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6173dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6173e0: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x6173e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x6173e4: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x6173e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x6173e8: 0x8e230460  lw          $v1, 0x460($s1)
    ctx->pc = 0x6173e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1120)));
    // 0x6173ec: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6173ECu;
    {
        const bool branch_taken_0x6173ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6173F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6173ECu;
        // 0x6173f0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6173ec) {
            ctx->pc = 0x6174C0u;
            goto label_6174c0;
        }
    }
    ctx->pc = 0x6173F4u;
    // 0x6173f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6173f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6173f8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6173f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6173fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6173fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617400: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x617400u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x617404: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x617404u;
    SET_GPR_U32(ctx, 31, 0x61740Cu);
    ctx->pc = 0x617408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617404u;
    // 0x617408: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x617404u, 0x61740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61740Cu;
label_61740c:
    // 0x61740c: 0x86220468  lh          $v0, 0x468($s1)
    ctx->pc = 0x61740cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1128)));
    // 0x617410: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x617410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x617414: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x617414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x617418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x617418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61741c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x61741cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x617420: 0x0  nop
    ctx->pc = 0x617420u;
    // NOP
    // 0x617424: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x617424u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x617428: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x617428u;
    SET_GPR_U32(ctx, 31, 0x617430u);
    ctx->pc = 0x61742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617428u;
    // 0x61742c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x617428u, 0x617430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617430u;
label_617430:
    // 0x617430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x617430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617434: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x617434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617438: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x617438u;
    SET_GPR_U32(ctx, 31, 0x617440u);
    ctx->pc = 0x61743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617438u;
    // 0x61743c: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x617438u, 0x617440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617440u;
label_617440:
    // 0x617440: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x617440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617444: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x617444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617448: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x617448u;
    SET_GPR_U32(ctx, 31, 0x617450u);
    ctx->pc = 0x61744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617448u;
    // 0x61744c: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x617448u, 0x617450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617450u;
label_617450:
    // 0x617450: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x617450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x617454: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x617454u;
    SET_GPR_U32(ctx, 31, 0x61745Cu);
    ctx->pc = 0x617458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617454u;
    // 0x617458: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x617454u, 0x61745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61745Cu;
label_61745c:
    // 0x61745c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x61745cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x617460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x617460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617464: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x617464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x617468: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x617468u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x61746c: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x61746cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x617470: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x617470u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x617474: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x617474u;
    SET_GPR_U32(ctx, 31, 0x61747Cu);
    ctx->pc = 0x617478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617474u;
    // 0x617478: 0xae300460  sw          $s0, 0x460($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 1120), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x617474u, 0x61747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61747Cu;
label_61747c:
    // 0x61747c: 0x86220468  lh          $v0, 0x468($s1)
    ctx->pc = 0x61747cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1128)));
    // 0x617480: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x617480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617484: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x617484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x617488: 0x0  nop
    ctx->pc = 0x617488u;
    // NOP
    // 0x61748c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61748cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x617490: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x617490u;
    SET_GPR_U32(ctx, 31, 0x617498u);
    ctx->pc = 0x617494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617490u;
    // 0x617494: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x617490u, 0x617498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617498u;
label_617498:
    // 0x617498: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x617498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x61749c: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x61749cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x6174a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6174a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6174a4: 0x0  nop
    ctx->pc = 0x6174a4u;
    // NOP
    // 0x6174a8: 0x0  nop
    ctx->pc = 0x6174a8u;
    // NOP
    // 0x6174ac: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x6174acu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x6174b0: 0x46150029  min.s       $f0, $f0, $f21
    ctx->pc = 0x6174b0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[21]);
    // 0x6174b4: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x6174b4u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x6174b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6174B8u;
    {
        const bool branch_taken_0x6174b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6174BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6174B8u;
        // 0x6174bc: 0xe6200464  swc1        $f0, 0x464($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 1124), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6174b8) {
            ctx->pc = 0x6174C4u;
            goto label_6174c4;
        }
    }
    ctx->pc = 0x6174C0u;
label_6174c0:
    // 0x6174c0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x6174c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6174c4:
    // 0x6174c4: 0xc6200464  lwc1        $f0, 0x464($s1)
    ctx->pc = 0x6174c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 1124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6174c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6174c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6174cc: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x6174ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x6174d0: 0xae30020c  sw          $s0, 0x20C($s1)
    ctx->pc = 0x6174d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 16));
    // 0x6174d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6174d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6174d8: 0xae300210  sw          $s0, 0x210($s1)
    ctx->pc = 0x6174d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 16));
    // 0x6174dc: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x6174dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x6174e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6174e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6174e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6174e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6174e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6174e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6174ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6174ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6174f0: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x6174f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6174f4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x6174f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6174f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6174F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6174FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6174F8u;
        // 0x6174fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6174F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617500u;
}
