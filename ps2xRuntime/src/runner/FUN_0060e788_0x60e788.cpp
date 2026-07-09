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

// Function: FUN_0060e788
// Address: 0x60e788 - 0x60eb38
void FUN_0060e788_0x60e788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060e788_0x60e788");
#endif

    switch (ctx->pc) {
        case 0x60e7c4u: goto label_60e7c4;
        case 0x60e7ccu: goto label_60e7cc;
        case 0x60e7f0u: goto label_60e7f0;
        case 0x60e80cu: goto label_60e80c;
        case 0x60e8a8u: goto label_60e8a8;
        case 0x60e8b0u: goto label_60e8b0;
        case 0x60e8c4u: goto label_60e8c4;
        case 0x60e8d4u: goto label_60e8d4;
        case 0x60e8dcu: goto label_60e8dc;
        case 0x60e8e4u: goto label_60e8e4;
        case 0x60e8f4u: goto label_60e8f4;
        case 0x60e91cu: goto label_60e91c;
        case 0x60e92cu: goto label_60e92c;
        case 0x60e9c0u: goto label_60e9c0;
        case 0x60e9d8u: goto label_60e9d8;
        case 0x60e9e8u: goto label_60e9e8;
        case 0x60ea38u: goto label_60ea38;
        case 0x60eaa8u: goto label_60eaa8;
        case 0x60eab4u: goto label_60eab4;
        case 0x60ead8u: goto label_60ead8;
        default: break;
    }

    ctx->pc = 0x60e788u;

    // 0x60e788: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x60e788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x60e78c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x60e78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x60e790: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x60e790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x60e794: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x60e794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e798: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x60e798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x60e79c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x60e79cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e7a0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x60e7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x60e7a4: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x60e7a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x60e7a8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x60e7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x60e7ac: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x60e7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x60e7b0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x60e7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x60e7b4: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x60e7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x60e7b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x60e7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x60e7bc: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60E7BCu;
    SET_GPR_U32(ctx, 31, 0x60E7C4u);
    ctx->pc = 0x60E7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E7BCu;
    // 0x60e7c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60E7BCu, 0x60E7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E7C4u;
label_60e7c4:
    // 0x60e7c4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60E7C4u;
    SET_GPR_U32(ctx, 31, 0x60E7CCu);
    ctx->pc = 0x60E7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E7C4u;
    // 0x60e7c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60E7C4u, 0x60E7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E7CCu;
label_60e7cc:
    // 0x60e7cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60e7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60e7d0: 0x92440002  lbu         $a0, 0x2($s2)
    ctx->pc = 0x60e7d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x60e7d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60e7d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60e7d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60e7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60e7dc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x60e7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x60e7e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60e7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e7e4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x60e7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x60e7e8: 0xc18441e  jal         func_611078
    ctx->pc = 0x60E7E8u;
    SET_GPR_U32(ctx, 31, 0x60E7F0u);
    ctx->pc = 0x60E7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E7E8u;
    // 0x60e7ec: 0xc7b40024  lwc1        $f20, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x611078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611078u, 0x60E7E8u, 0x60E7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E7F0u;
label_60e7f0:
    // 0x60e7f0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x60e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x60e7f4: 0x128200c3  beq         $s4, $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x60E7F4u;
    {
        const bool branch_taken_0x60e7f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x60E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E7F4u;
        // 0x60e7f8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e7f4) {
            ctx->pc = 0x60EB04u;
            goto label_60eb04;
        }
    }
    ctx->pc = 0x60E7FCu;
    // 0x60e7fc: 0x12820028  beq         $s4, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x60E7FCu;
    {
        const bool branch_taken_0x60e7fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x60E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E7FCu;
        // 0x60e800: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e7fc) {
            ctx->pc = 0x60E8A0u;
            goto label_60e8a0;
        }
    }
    ctx->pc = 0x60E804u;
    // 0x60e804: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60E804u;
    SET_GPR_U32(ctx, 31, 0x60E80Cu);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60E804u, 0x60E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E80Cu;
label_60e80c:
    // 0x60e80c: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x60e80cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x60e810: 0x2e840009  sltiu       $a0, $s4, 0x9
    ctx->pc = 0x60e810u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x60e814: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x60e814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x60e818: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x60e818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x60e81c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x60e81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e820: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x60e820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x60e824: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x60e824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60e828: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x60e828u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x60e82c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x60e82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e830: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x60e830u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x60e834: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x60e834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60e838: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60E838u;
    {
        const bool branch_taken_0x60e838 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x60E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E838u;
        // 0x60e83c: 0xe7a1000c  swc1        $f1, 0xC($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e838) {
            ctx->pc = 0x60E84Cu;
            goto label_60e84c;
        }
    }
    ctx->pc = 0x60E840u;
    // 0x60e840: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x60e840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x60e844: 0x16820018  bne         $s4, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x60E844u;
    {
        const bool branch_taken_0x60e844 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x60e844) {
            ctx->pc = 0x60E8A8u;
            goto label_60e8a8;
        }
    }
    ctx->pc = 0x60E84Cu;
label_60e84c:
    // 0x60e84c: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x60e84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e850: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x60e850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x60e854: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60e854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60e858: 0x0  nop
    ctx->pc = 0x60e858u;
    // NOP
    // 0x60e85c: 0x46030041  sub.s       $f1, $f0, $f3
    ctx->pc = 0x60e85cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x60e860: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x60e860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e864: 0x0  nop
    ctx->pc = 0x60e864u;
    // NOP
    // 0x60e868: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x60E868u;
    {
        const bool branch_taken_0x60e868 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60e868) {
            ctx->pc = 0x60E8A8u;
            goto label_60e8a8;
        }
    }
    ctx->pc = 0x60E870u;
    // 0x60e870: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x60e870u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x60e874: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60e874u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e878: 0x0  nop
    ctx->pc = 0x60e878u;
    // NOP
    // 0x60e87c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x60E87Cu;
    {
        const bool branch_taken_0x60e87c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60e87c) {
            ctx->pc = 0x60E8A8u;
            goto label_60e8a8;
        }
    }
    ctx->pc = 0x60E884u;
    // 0x60e884: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x60e884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x60e888: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60e888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60e88c: 0x0  nop
    ctx->pc = 0x60e88cu;
    // NOP
    // 0x60e890: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x60e890u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x60e894: 0x46000828  max.s       $f0, $f1, $f0
    ctx->pc = 0x60e894u;
    ctx->f[0] = std::max(ctx->f[1], ctx->f[0]);
    // 0x60e898: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60E898u;
    {
        const bool branch_taken_0x60e898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E898u;
        // 0x60e89c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e898) {
            ctx->pc = 0x60E8A8u;
            goto label_60e8a8;
        }
    }
    ctx->pc = 0x60E8A0u;
label_60e8a0:
    // 0x60e8a0: 0xc182b2e  jal         func_60ACB8
    ctx->pc = 0x60E8A0u;
    SET_GPR_U32(ctx, 31, 0x60E8A8u);
    ctx->pc = 0x60E8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E8A0u;
    // 0x60e8a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60ACB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60ACB8u, 0x60E8A0u, 0x60E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E8A8u;
label_60e8a8:
    // 0x60e8a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60E8A8u;
    SET_GPR_U32(ctx, 31, 0x60E8B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60E8A8u, 0x60E8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E8B0u;
label_60e8b0:
    // 0x60e8b0: 0xa220014d  sb          $zero, 0x14D($s1)
    ctx->pc = 0x60e8b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 333), (uint8_t)GPR_U32(ctx, 0));
    // 0x60e8b4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x60e8b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e8b8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x60e8b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e8bc: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x60E8BCu;
    SET_GPR_U32(ctx, 31, 0x60E8C4u);
    ctx->pc = 0x60E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E8BCu;
    // 0x60e8c0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x60E8BCu, 0x60E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E8C4u;
label_60e8c4:
    // 0x60e8c4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x60E8C4u;
    {
        const bool branch_taken_0x60e8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60e8c4) {
            ctx->pc = 0x60E8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E8C4u;
            // 0x60e8c8: 0xa220014e  sb          $zero, 0x14E($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 334), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60E8CCu;
            goto label_60e8cc;
        }
    }
    ctx->pc = 0x60E8CCu;
label_60e8cc:
    // 0x60e8cc: 0xc187750  jal         func_61DD40
    ctx->pc = 0x60E8CCu;
    SET_GPR_U32(ctx, 31, 0x60E8D4u);
    ctx->pc = 0x60E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E8CCu;
    // 0x60e8d0: 0xa220014f  sb          $zero, 0x14F($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 335), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x60E8CCu, 0x60E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E8D4u;
label_60e8d4:
    // 0x60e8d4: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x60E8D4u;
    SET_GPR_U32(ctx, 31, 0x60E8DCu);
    ctx->pc = 0x60E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E8D4u;
    // 0x60e8d8: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x60E8D4u, 0x60E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E8DCu;
label_60e8dc:
    // 0x60e8dc: 0xc184416  jal         func_611058
    ctx->pc = 0x60E8DCu;
    SET_GPR_U32(ctx, 31, 0x60E8E4u);
    ctx->pc = 0x60E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E8DCu;
    // 0x60e8e0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611058u, 0x60E8DCu, 0x60E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E8E4u;
label_60e8e4:
    // 0x60e8e4: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x60E8E4u;
    {
        const bool branch_taken_0x60e8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60e8e4) {
            ctx->pc = 0x60E9C0u;
            goto label_60e9c0;
        }
    }
    ctx->pc = 0x60E8ECu;
    // 0x60e8ec: 0xc184416  jal         func_611058
    ctx->pc = 0x60E8ECu;
    SET_GPR_U32(ctx, 31, 0x60E8F4u);
    ctx->pc = 0x611058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611058u, 0x60E8ECu, 0x60E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E8F4u;
label_60e8f4:
    // 0x60e8f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x60e8f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e8f8: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x60e8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x60e8fc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x60e8fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60e900: 0x2442ffe1  addiu       $v0, $v0, -0x1F
    ctx->pc = 0x60e900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967265));
    // 0x60e904: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x60e904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x60e908: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x60E908u;
    {
        const bool branch_taken_0x60e908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E908u;
        // 0x60e90c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e908) {
            ctx->pc = 0x60E9C0u;
            goto label_60e9c0;
        }
    }
    ctx->pc = 0x60E910u;
    // 0x60e910: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x60e910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x60e914: 0xc1833e0  jal         func_60CF80
    ctx->pc = 0x60E914u;
    SET_GPR_U32(ctx, 31, 0x60E91Cu);
    ctx->pc = 0x60E918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E914u;
    // 0x60e918: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60CF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60CF80u, 0x60E914u, 0x60E91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E91Cu;
label_60e91c:
    // 0x60e91c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x60e91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e920: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x60e920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60e924: 0xc184082  jal         func_610208
    ctx->pc = 0x60E924u;
    SET_GPR_U32(ctx, 31, 0x60E92Cu);
    ctx->pc = 0x60E928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E924u;
    // 0x60e928: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x60E924u, 0x60E92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E92Cu;
label_60e92c:
    // 0x60e92c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x60e92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60e930: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x60e930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e934: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x60e934u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e938: 0x0  nop
    ctx->pc = 0x60e938u;
    // NOP
    // 0x60e93c: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x60E93Cu;
    {
        const bool branch_taken_0x60e93c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E93Cu;
        // 0x60e940: 0xc7a0003c  lwc1        $f0, 0x3C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e93c) {
            ctx->pc = 0x60E9C0u;
            goto label_60e9c0;
        }
    }
    ctx->pc = 0x60E944u;
    // 0x60e944: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x60e944u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e948: 0x0  nop
    ctx->pc = 0x60e948u;
    // NOP
    // 0x60e94c: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x60E94Cu;
    {
        const bool branch_taken_0x60e94c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E94Cu;
        // 0x60e950: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e94c) {
            ctx->pc = 0x60E9C0u;
            goto label_60e9c0;
        }
    }
    ctx->pc = 0x60E954u;
    // 0x60e954: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x60e954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60e958: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x60e958u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e95c: 0x0  nop
    ctx->pc = 0x60e95cu;
    // NOP
    // 0x60e960: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x60E960u;
    {
        const bool branch_taken_0x60e960 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E960u;
        // 0x60e964: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e960) {
            ctx->pc = 0x60E9C0u;
            goto label_60e9c0;
        }
    }
    ctx->pc = 0x60E968u;
    // 0x60e968: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x60e968u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60e96c: 0x0  nop
    ctx->pc = 0x60e96cu;
    // NOP
    // 0x60e970: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x60E970u;
    {
        const bool branch_taken_0x60e970 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60E974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E970u;
        // 0x60e974: 0x3c0600ff  lui         $a2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e970) {
            ctx->pc = 0x60E9C0u;
            goto label_60e9c0;
        }
    }
    ctx->pc = 0x60E978u;
    // 0x60e978: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x60e978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x60e97c: 0x9224014d  lbu         $a0, 0x14D($s1)
    ctx->pc = 0x60e97cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 333)));
    // 0x60e980: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x60e980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60e984: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x60e984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x60e988: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x60e988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60e98c: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x60e98cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x60e990: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x60e990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x60e994: 0xa0830150  sb          $v1, 0x150($a0)
    ctx->pc = 0x60e994u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 336), (uint8_t)GPR_U32(ctx, 3));
    // 0x60e998: 0x9222014d  lbu         $v0, 0x14D($s1)
    ctx->pc = 0x60e998u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 333)));
    // 0x60e99c: 0x9223014e  lbu         $v1, 0x14E($s1)
    ctx->pc = 0x60e99cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 334)));
    // 0x60e9a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x60e9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x60e9a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x60e9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x60e9a8: 0xa222014d  sb          $v0, 0x14D($s1)
    ctx->pc = 0x60e9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 333), (uint8_t)GPR_U32(ctx, 2));
    // 0x60e9ac: 0xa223014e  sb          $v1, 0x14E($s1)
    ctx->pc = 0x60e9acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 334), (uint8_t)GPR_U32(ctx, 3));
    // 0x60e9b0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x60e9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x60e9b4: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x60e9b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x60e9b8: 0xc18441e  jal         func_611078
    ctx->pc = 0x60E9B8u;
    SET_GPR_U32(ctx, 31, 0x60E9C0u);
    ctx->pc = 0x60E9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E9B8u;
    // 0x60e9bc: 0x42402  srl         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611078u, 0x60E9B8u, 0x60E9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E9C0u;
label_60e9c0:
    // 0x60e9c0: 0x56000050  bnel        $s0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x60E9C0u;
    {
        const bool branch_taken_0x60e9c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x60e9c0) {
            ctx->pc = 0x60E9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E9C0u;
            // 0x60e9c4: 0x9230014d  lbu         $s0, 0x14D($s1) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 333)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60EB04u;
            goto label_60eb04;
        }
    }
    ctx->pc = 0x60E9C8u;
    // 0x60e9c8: 0x9222013c  lbu         $v0, 0x13C($s1)
    ctx->pc = 0x60e9c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x60e9cc: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x60E9CCu;
    {
        const bool branch_taken_0x60e9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60E9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E9CCu;
        // 0x60e9d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60e9cc) {
            ctx->pc = 0x60EB00u;
            goto label_60eb00;
        }
    }
    ctx->pc = 0x60E9D4u;
    // 0x60e9d4: 0x2622013d  addiu       $v0, $s1, 0x13D
    ctx->pc = 0x60e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 317));
label_60e9d8:
    // 0x60e9d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x60e9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e9dc: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x60e9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x60e9e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60E9E0u;
    SET_GPR_U32(ctx, 31, 0x60E9E8u);
    ctx->pc = 0x60E9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E9E0u;
    // 0x60e9e4: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60E9E0u, 0x60E9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E9E8u;
label_60e9e8:
    // 0x60e9e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x60e9e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60e9ec: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x60e9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x60e9f0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x60e9f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60e9f4: 0x2442ffe1  addiu       $v0, $v0, -0x1F
    ctx->pc = 0x60e9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967265));
    // 0x60e9f8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x60e9f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x60e9fc: 0x5440003c  bnel        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x60E9FCu;
    {
        const bool branch_taken_0x60e9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60e9fc) {
            ctx->pc = 0x60EA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60E9FCu;
            // 0x60ea00: 0x9222013c  lbu         $v0, 0x13C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60EAF0u;
            goto label_60eaf0;
        }
    }
    ctx->pc = 0x60EA04u;
    // 0x60ea04: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x60ea04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x60ea08: 0x90430142  lbu         $v1, 0x142($v0)
    ctx->pc = 0x60ea08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 322)));
    // 0x60ea0c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x60EA0Cu;
    {
        const bool branch_taken_0x60ea0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EA0Cu;
        // 0x60ea10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ea0c) {
            ctx->pc = 0x60EA2Cu;
            goto label_60ea2c;
        }
    }
    ctx->pc = 0x60EA14u;
    // 0x60ea14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x60ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60ea18: 0x56e20035  bnel        $s7, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x60EA18u;
    {
        const bool branch_taken_0x60ea18 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x60ea18) {
            ctx->pc = 0x60EA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60EA18u;
            // 0x60ea1c: 0x9222013c  lbu         $v0, 0x13C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60EAF0u;
            goto label_60eaf0;
        }
    }
    ctx->pc = 0x60EA20u;
    // 0x60ea20: 0x56c00033  bnel        $s6, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x60EA20u;
    {
        const bool branch_taken_0x60ea20 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x60ea20) {
            ctx->pc = 0x60EA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60EA20u;
            // 0x60ea24: 0x9222013c  lbu         $v0, 0x13C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60EAF0u;
            goto label_60eaf0;
        }
    }
    ctx->pc = 0x60EA28u;
    // 0x60ea28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x60ea28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_60ea2c:
    // 0x60ea2c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x60ea2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60ea30: 0xc184082  jal         func_610208
    ctx->pc = 0x60EA30u;
    SET_GPR_U32(ctx, 31, 0x60EA38u);
    ctx->pc = 0x60EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EA30u;
    // 0x60ea34: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x60EA30u, 0x60EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EA38u;
label_60ea38:
    // 0x60ea38: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x60ea38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60ea3c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x60ea3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60ea40: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x60ea40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ea44: 0x0  nop
    ctx->pc = 0x60ea44u;
    // NOP
    // 0x60ea48: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x60EA48u;
    {
        const bool branch_taken_0x60ea48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EA48u;
        // 0x60ea4c: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ea48) {
            ctx->pc = 0x60EAECu;
            goto label_60eaec;
        }
    }
    ctx->pc = 0x60EA50u;
    // 0x60ea50: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x60ea50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ea54: 0x0  nop
    ctx->pc = 0x60ea54u;
    // NOP
    // 0x60ea58: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x60EA58u;
    {
        const bool branch_taken_0x60ea58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EA58u;
        // 0x60ea5c: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ea58) {
            ctx->pc = 0x60EAECu;
            goto label_60eaec;
        }
    }
    ctx->pc = 0x60EA60u;
    // 0x60ea60: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x60ea60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60ea64: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x60ea64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ea68: 0x0  nop
    ctx->pc = 0x60ea68u;
    // NOP
    // 0x60ea6c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x60EA6Cu;
    {
        const bool branch_taken_0x60ea6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EA6Cu;
        // 0x60ea70: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ea6c) {
            ctx->pc = 0x60EAECu;
            goto label_60eaec;
        }
    }
    ctx->pc = 0x60EA74u;
    // 0x60ea74: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x60ea74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ea78: 0x0  nop
    ctx->pc = 0x60ea78u;
    // NOP
    // 0x60ea7c: 0x4502001c  bc1fl       . + 4 + (0x1C << 2)
    ctx->pc = 0x60EA7Cu;
    {
        const bool branch_taken_0x60ea7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60ea7c) {
            ctx->pc = 0x60EA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60EA7Cu;
            // 0x60ea80: 0x9222013c  lbu         $v0, 0x13C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60EAF0u;
            goto label_60eaf0;
        }
    }
    ctx->pc = 0x60EA84u;
    // 0x60ea84: 0x9223014d  lbu         $v1, 0x14D($s1)
    ctx->pc = 0x60ea84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 333)));
    // 0x60ea88: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x60ea88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x60ea8c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x60ea8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x60ea90: 0xa0640150  sb          $a0, 0x150($v1)
    ctx->pc = 0x60ea90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 336), (uint8_t)GPR_U32(ctx, 4));
    // 0x60ea94: 0x9222014d  lbu         $v0, 0x14D($s1)
    ctx->pc = 0x60ea94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 333)));
    // 0x60ea98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x60ea98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x60ea9c: 0xa222014d  sb          $v0, 0x14D($s1)
    ctx->pc = 0x60ea9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 333), (uint8_t)GPR_U32(ctx, 2));
    // 0x60eaa0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60EAA0u;
    SET_GPR_U32(ctx, 31, 0x60EAA8u);
    ctx->pc = 0x60EAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EAA0u;
    // 0x60eaa4: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60EAA0u, 0x60EAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EAA8u;
label_60eaa8:
    // 0x60eaa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60eaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60eaac: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x60EAACu;
    SET_GPR_U32(ctx, 31, 0x60EAB4u);
    ctx->pc = 0x60EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EAACu;
    // 0x60eab0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x60EAACu, 0x60EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EAB4u;
label_60eab4:
    // 0x60eab4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x60EAB4u;
    {
        const bool branch_taken_0x60eab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EAB4u;
        // 0x60eab8: 0x2e820009  sltiu       $v0, $s4, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60eab4) {
            ctx->pc = 0x60EAECu;
            goto label_60eaec;
        }
    }
    ctx->pc = 0x60EABCu;
    // 0x60eabc: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x60EABCu;
    {
        const bool branch_taken_0x60eabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60eabc) {
            ctx->pc = 0x60EAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60EABCu;
            // 0x60eac0: 0x9222013c  lbu         $v0, 0x13C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60EAF0u;
            goto label_60eaf0;
        }
    }
    ctx->pc = 0x60EAC4u;
    // 0x60eac4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x60eac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x60eac8: 0x12820008  beq         $s4, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60EAC8u;
    {
        const bool branch_taken_0x60eac8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x60EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EAC8u;
        // 0x60eacc: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60eac8) {
            ctx->pc = 0x60EAECu;
            goto label_60eaec;
        }
    }
    ctx->pc = 0x60EAD0u;
    // 0x60ead0: 0xc18c8ea  jal         func_6323A8
    ctx->pc = 0x60EAD0u;
    SET_GPR_U32(ctx, 31, 0x60EAD8u);
    ctx->pc = 0x60EAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EAD0u;
    // 0x60ead4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6323A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6323A8u, 0x60EAD0u, 0x60EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EAD8u;
label_60ead8:
    // 0x60ead8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x60EAD8u;
    {
        const bool branch_taken_0x60ead8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60ead8) {
            ctx->pc = 0x60EADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60EAD8u;
            // 0x60eadc: 0x9222013c  lbu         $v0, 0x13C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60EAF0u;
            goto label_60eaf0;
        }
    }
    ctx->pc = 0x60EAE0u;
    // 0x60eae0: 0x9222014e  lbu         $v0, 0x14E($s1)
    ctx->pc = 0x60eae0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 334)));
    // 0x60eae4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x60eae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x60eae8: 0xa222014e  sb          $v0, 0x14E($s1)
    ctx->pc = 0x60eae8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 334), (uint8_t)GPR_U32(ctx, 2));
label_60eaec:
    // 0x60eaec: 0x9222013c  lbu         $v0, 0x13C($s1)
    ctx->pc = 0x60eaecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 316)));
label_60eaf0:
    // 0x60eaf0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x60eaf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x60eaf4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x60eaf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x60eaf8: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x60EAF8u;
    {
        const bool branch_taken_0x60eaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EAF8u;
        // 0x60eafc: 0x2622013d  addiu       $v0, $s1, 0x13D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 317));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60eaf8) {
            ctx->pc = 0x60E9D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60e9d8;
        }
    }
    ctx->pc = 0x60EB00u;
label_60eb00:
    // 0x60eb00: 0x9230014d  lbu         $s0, 0x14D($s1)
    ctx->pc = 0x60eb00u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 333)));
label_60eb04:
    // 0x60eb04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x60eb04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60eb08: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x60eb08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60eb0c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x60eb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x60eb10: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x60eb10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60eb14: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x60eb14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60eb18: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x60eb18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60eb1c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x60eb1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60eb20: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x60eb20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60eb24: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x60eb24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60eb28: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x60eb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60eb2c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x60eb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60eb30: 0x3e00008  jr          $ra
    ctx->pc = 0x60EB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EB30u;
        // 0x60eb34: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60EB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60EB38u;
}
