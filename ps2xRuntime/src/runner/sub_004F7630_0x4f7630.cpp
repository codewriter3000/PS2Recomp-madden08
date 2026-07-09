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

// Function: sub_004F7630
// Address: 0x4f7630 - 0x4f77d8
void sub_004F7630_0x4f7630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F7630_0x4f7630");
#endif

    switch (ctx->pc) {
        case 0x4f7668u: goto label_4f7668;
        case 0x4f7688u: goto label_4f7688;
        case 0x4f7694u: goto label_4f7694;
        case 0x4f76a4u: goto label_4f76a4;
        case 0x4f76ccu: goto label_4f76cc;
        case 0x4f76e8u: goto label_4f76e8;
        case 0x4f770cu: goto label_4f770c;
        case 0x4f7758u: goto label_4f7758;
        case 0x4f7774u: goto label_4f7774;
        default: break;
    }

    ctx->pc = 0x4f7630u;

    // 0x4f7630: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4f7630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4f7634: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4f7634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4f7638: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4f7638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4f763c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4f763cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7640: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4f7640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4f7644: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4f7644u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7648: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4f7648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4f764c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4f764cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7650: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4f7650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4f7654: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4f7654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4f7658: 0x1240003d  beqz        $s2, . + 4 + (0x3D << 2)
    ctx->pc = 0x4F7658u;
    {
        const bool branch_taken_0x4f7658 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7658u;
        // 0x4f765c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7658) {
            ctx->pc = 0x4F7750u;
            goto label_4f7750;
        }
    }
    ctx->pc = 0x4F7660u;
    // 0x4f7660: 0xc181624  jal         func_605890
    ctx->pc = 0x4F7660u;
    SET_GPR_U32(ctx, 31, 0x4F7668u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4F7660u, 0x4F7668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7668u;
label_4f7668:
    // 0x4f7668: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x4f7668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x4f766c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4F766Cu;
    {
        const bool branch_taken_0x4f766c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F7670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F766Cu;
        // 0x4f7670: 0x269001b0  addiu       $s0, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f766c) {
            ctx->pc = 0x4F76D8u;
            goto label_4f76d8;
        }
    }
    ctx->pc = 0x4F7674u;
    // 0x4f7674: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x4f7674u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4f7678: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f7678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f767c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4f767cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7680: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F7680u;
    SET_GPR_U32(ctx, 31, 0x4F7688u);
    ctx->pc = 0x4F7684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7680u;
    // 0x4f7684: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F7680u, 0x4F7688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7688u;
label_4f7688:
    // 0x4f7688: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4f7688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f768c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F768Cu;
    SET_GPR_U32(ctx, 31, 0x4F7694u);
    ctx->pc = 0x4F7690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F768Cu;
    // 0x4f7690: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F768Cu, 0x4F7694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7694u;
label_4f7694:
    // 0x4f7694: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4f7694u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7698: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f7698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f769c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4F769Cu;
    SET_GPR_U32(ctx, 31, 0x4F76A4u);
    ctx->pc = 0x4F76A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F769Cu;
    // 0x4f76a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4F769Cu, 0x4F76A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F76A4u;
label_4f76a4:
    // 0x4f76a4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4f76a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4f76a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f76a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f76ac: 0x0  nop
    ctx->pc = 0x4f76acu;
    // NOP
    // 0x4f76b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f76b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f76b4: 0x0  nop
    ctx->pc = 0x4f76b4u;
    // NOP
    // 0x4f76b8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4F76B8u;
    {
        const bool branch_taken_0x4f76b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f76b8) {
            ctx->pc = 0x4F76D8u;
            goto label_4f76d8;
        }
    }
    ctx->pc = 0x4F76C0u;
    // 0x4f76c0: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4f76c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4f76c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F76C4u;
    SET_GPR_U32(ctx, 31, 0x4F76CCu);
    ctx->pc = 0x4F76C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F76C4u;
    // 0x4f76c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F76C4u, 0x4F76CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F76CCu;
label_4f76cc:
    // 0x4f76cc: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x4f76ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x4f76d0: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x4f76d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x4f76d4: 0x62a82a  slt         $s5, $v1, $v0
    ctx->pc = 0x4f76d4u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4f76d8:
    // 0x4f76d8: 0x1240001d  beqz        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x4F76D8u;
    {
        const bool branch_taken_0x4f76d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F76DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F76D8u;
        // 0x4f76dc: 0x268401b0  addiu       $a0, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f76d8) {
            ctx->pc = 0x4F7750u;
            goto label_4f7750;
        }
    }
    ctx->pc = 0x4F76E0u;
    // 0x4f76e0: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4F76E0u;
    SET_GPR_U32(ctx, 31, 0x4F76E8u);
    ctx->pc = 0x4F76E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F76E0u;
    // 0x4f76e4: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4F76E0u, 0x4F76E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F76E8u;
label_4f76e8:
    // 0x4f76e8: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4f76e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4f76ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f76ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f76f0: 0x0  nop
    ctx->pc = 0x4f76f0u;
    // NOP
    // 0x4f76f4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4f76f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f76f8: 0x0  nop
    ctx->pc = 0x4f76f8u;
    // NOP
    // 0x4f76fc: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4F76FCu;
    {
        const bool branch_taken_0x4f76fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f76fc) {
            ctx->pc = 0x4F7750u;
            goto label_4f7750;
        }
    }
    ctx->pc = 0x4F7704u;
    // 0x4f7704: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F7704u;
    SET_GPR_U32(ctx, 31, 0x4F770Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F7704u, 0x4F770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F770Cu;
label_4f770c:
    // 0x4f770c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f770cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f7710: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4f7710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4f7714: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f7714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f7718: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f7718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f771c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f771cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f7720: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4f7720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4f7724: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4f7724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4f7728: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4f7728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f772c: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4f772cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f7730: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4f7730u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4f7734: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f7734u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7738: 0x0  nop
    ctx->pc = 0x4f7738u;
    // NOP
    // 0x4f773c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4F773Cu;
    {
        const bool branch_taken_0x4f773c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F773Cu;
        // 0x4f7740: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f773c) {
            ctx->pc = 0x4F7748u;
            goto label_4f7748;
        }
    }
    ctx->pc = 0x4F7744u;
    // 0x4f7744: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4f7744u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f7748:
    // 0x4f7748: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f7748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f774c: 0x43a80b  movn        $s5, $v0, $v1
    ctx->pc = 0x4f774cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_4f7750:
    // 0x4f7750: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4F7750u;
    SET_GPR_U32(ctx, 31, 0x4F7758u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4F7750u, 0x4F7758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7758u;
label_4f7758:
    // 0x4f7758: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4f7758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f775c: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4F775Cu;
    {
        const bool branch_taken_0x4f775c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F7760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F775Cu;
        // 0x4f7760: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f775c) {
            ctx->pc = 0x4F77B0u;
            goto label_4f77b0;
        }
    }
    ctx->pc = 0x4F7764u;
    // 0x4f7764: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x4F7764u;
    {
        const bool branch_taken_0x4f7764 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F7768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7764u;
        // 0x4f7768: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7764) {
            ctx->pc = 0x4F77B4u;
            goto label_4f77b4;
        }
    }
    ctx->pc = 0x4F776Cu;
    // 0x4f776c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F776Cu;
    SET_GPR_U32(ctx, 31, 0x4F7774u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F776Cu, 0x4F7774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7774u;
label_4f7774:
    // 0x4f7774: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f7774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f7778: 0xc68201b4  lwc1        $f2, 0x1B4($s4)
    ctx->pc = 0x4f7778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f777c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f777cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f7780: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f7780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f7784: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4f7784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4f7788: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4f7788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4f778c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f778cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f7790: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f7790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f7794: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4f7794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f7798: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4f7798u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4f779c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f779cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f77a0: 0x0  nop
    ctx->pc = 0x4f77a0u;
    // NOP
    // 0x4f77a4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F77A4u;
    {
        const bool branch_taken_0x4f77a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f77a4) {
            ctx->pc = 0x4F77A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F77A4u;
            // 0x4f77a8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F77ACu;
            goto label_4f77ac;
        }
    }
    ctx->pc = 0x4F77ACu;
label_4f77ac:
    // 0x4f77ac: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4f77acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4f77b0:
    // 0x4f77b0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4f77b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4f77b4:
    // 0x4f77b4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4f77b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f77b8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4f77b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f77bc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4f77bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f77c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4f77c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f77c4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4f77c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f77c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4f77c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f77cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4F77CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F77D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F77CCu;
        // 0x4f77d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F77CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F77D4u;
    // 0x4f77d4: 0x0  nop
    ctx->pc = 0x4f77d4u;
    // NOP
}
