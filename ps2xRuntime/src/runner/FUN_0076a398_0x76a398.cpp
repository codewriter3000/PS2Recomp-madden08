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

// Function: FUN_0076a398
// Address: 0x76a398 - 0x76a4d0
void FUN_0076a398_0x76a398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076a398_0x76a398");
#endif

    switch (ctx->pc) {
        case 0x76a3f0u: goto label_76a3f0;
        case 0x76a3fcu: goto label_76a3fc;
        case 0x76a410u: goto label_76a410;
        case 0x76a440u: goto label_76a440;
        case 0x76a470u: goto label_76a470;
        case 0x76a480u: goto label_76a480;
        case 0x76a49cu: goto label_76a49c;
        default: break;
    }

    ctx->pc = 0x76a398u;

    // 0x76a398: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x76a398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x76a39c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76a39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76a3a0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x76a3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x76a3a4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x76a3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x76a3a8: 0x30d4ffff  andi        $s4, $a2, 0xFFFF
    ctx->pc = 0x76a3a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x76a3ac: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x76a3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x76a3b0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x76a3b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a3b4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x76a3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x76a3b8: 0x2457c0c0  addiu       $s7, $v0, -0x3F40
    ctx->pc = 0x76a3b8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951104));
    // 0x76a3bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x76a3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x76a3c0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x76a3c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a3c4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x76a3c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a3c8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x76a3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a3cc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x76a3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x76a3d0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x76a3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a3d4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x76a3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x76a3d8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x76a3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x76a3dc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x76a3dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a3e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x76a3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x76a3e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x76a3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x76a3e8: 0xc1da7b8  jal         func_769EE0
    ctx->pc = 0x76A3E8u;
    SET_GPR_U32(ctx, 31, 0x76A3F0u);
    ctx->pc = 0x76A3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A3E8u;
    // 0x76a3ec: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x769EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769EE0u, 0x76A3E8u, 0x76A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A3F0u;
label_76a3f0:
    // 0x76a3f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x76a3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a3f4: 0xc1da6fe  jal         func_769BF8
    ctx->pc = 0x76A3F4u;
    SET_GPR_U32(ctx, 31, 0x76A3FCu);
    ctx->pc = 0x76A3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A3F4u;
    // 0x76a3f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769BF8u, 0x76A3F4u, 0x76A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A3FCu;
label_76a3fc:
    // 0x76a3fc: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x76A3FCu;
    {
        const bool branch_taken_0x76a3fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x76A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A3FCu;
        // 0x76a400: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a3fc) {
            ctx->pc = 0x76A494u;
            goto label_76a494;
        }
    }
    ctx->pc = 0x76A404u;
    // 0x76a404: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x76a404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x76a408: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x76a408u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x76a40c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x76a40cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_76a410:
    // 0x76a410: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x76a410u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x76a414: 0x5e8021  addu        $s0, $v0, $fp
    ctx->pc = 0x76a414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x76a418: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x76a418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x76a41c: 0x14550019  bne         $v0, $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x76A41Cu;
    {
        const bool branch_taken_0x76a41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x76A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A41Cu;
        // 0x76a420: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a41c) {
            ctx->pc = 0x76A484u;
            goto label_76a484;
        }
    }
    ctx->pc = 0x76A424u;
    // 0x76a424: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x76a424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x76a428: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76a428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a42c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x76a42cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x76a430: 0x2e28821  addu        $s1, $s7, $v0
    ctx->pc = 0x76a430u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x76a434: 0x2c29021  addu        $s2, $s6, $v0
    ctx->pc = 0x76a434u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x76a438: 0xc1da614  jal         func_769850
    ctx->pc = 0x76A438u;
    SET_GPR_U32(ctx, 31, 0x76A440u);
    ctx->pc = 0x76A43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A438u;
    // 0x76a43c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769850u, 0x76A438u, 0x76A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A440u;
label_76a440:
    // 0x76a440: 0x9202002a  lbu         $v0, 0x2A($s0)
    ctx->pc = 0x76a440u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x76a444: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76A444u;
    {
        const bool branch_taken_0x76a444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A444u;
        // 0x76a448: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a444) {
            ctx->pc = 0x76A460u;
            goto label_76a460;
        }
    }
    ctx->pc = 0x76A44Cu;
    // 0x76a44c: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x76a44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76a450: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x76a450u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x76a454: 0x0  nop
    ctx->pc = 0x76a454u;
    // NOP
    // 0x76a458: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x76A458u;
    {
        const bool branch_taken_0x76a458 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x76a458) {
            ctx->pc = 0x76A45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76A458u;
            // 0x76a45c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76A478u;
            goto label_76a478;
        }
    }
    ctx->pc = 0x76A460u;
label_76a460:
    // 0x76a460: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76a460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a464: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76a464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a468: 0xc1da4f0  jal         func_7693C0
    ctx->pc = 0x76A468u;
    SET_GPR_U32(ctx, 31, 0x76A470u);
    ctx->pc = 0x76A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A468u;
    // 0x76a46c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7693C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7693C0u, 0x76A468u, 0x76A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A470u;
label_76a470:
    // 0x76a470: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x76a470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x76a474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76a474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_76a478:
    // 0x76a478: 0xc1da684  jal         func_769A10
    ctx->pc = 0x76A478u;
    SET_GPR_U32(ctx, 31, 0x76A480u);
    ctx->pc = 0x76A47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A478u;
    // 0x76a47c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769A10u, 0x76A478u, 0x76A480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A480u;
label_76a480:
    // 0x76a480: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x76a480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_76a484:
    // 0x76a484: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x76a484u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x76a488: 0x274182b  sltu        $v1, $s3, $s4
    ctx->pc = 0x76a488u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x76a48c: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x76A48Cu;
    {
        const bool branch_taken_0x76a48c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x76A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A48Cu;
        // 0x76a490: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a48c) {
            ctx->pc = 0x76A410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76a410;
        }
    }
    ctx->pc = 0x76A494u;
label_76a494:
    // 0x76a494: 0xc1da786  jal         func_769E18
    ctx->pc = 0x76A494u;
    SET_GPR_U32(ctx, 31, 0x76A49Cu);
    ctx->pc = 0x76A498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A494u;
    // 0x76a498: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769E18u, 0x76A494u, 0x76A49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A49Cu;
label_76a49c:
    // 0x76a49c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x76a49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x76a4a0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x76a4a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x76a4a4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x76a4a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76a4a8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x76a4a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76a4ac: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x76a4acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76a4b0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x76a4b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76a4b4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x76a4b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76a4b8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x76a4b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76a4bc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x76a4bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76a4c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x76a4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76a4c4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x76a4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76a4c8: 0x3e00008  jr          $ra
    ctx->pc = 0x76A4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A4C8u;
        // 0x76a4cc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A4C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76A4D0u;
}
