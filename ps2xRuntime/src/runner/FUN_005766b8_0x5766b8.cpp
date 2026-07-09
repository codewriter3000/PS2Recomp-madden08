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

// Function: FUN_005766b8
// Address: 0x5766b8 - 0x576820
void FUN_005766b8_0x5766b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005766b8_0x5766b8");
#endif

    switch (ctx->pc) {
        case 0x5766f8u: goto label_5766f8;
        case 0x576704u: goto label_576704;
        case 0x576740u: goto label_576740;
        case 0x57674cu: goto label_57674c;
        case 0x576770u: goto label_576770;
        case 0x57677cu: goto label_57677c;
        case 0x576788u: goto label_576788;
        case 0x576798u: goto label_576798;
        default: break;
    }

    ctx->pc = 0x5766b8u;

    // 0x5766b8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5766b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5766bc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5766bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5766c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5766c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5766c4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5766c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5766c8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5766c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5766cc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5766ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5766d0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5766d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5766d4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5766d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5766d8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5766d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5766dc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5766dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5766e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5766e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5766e4: 0xe7b700a8  swc1        $f23, 0xA8($sp)
    ctx->pc = 0x5766e4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x5766e8: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x5766e8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x5766ec: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x5766ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x5766f0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5766F0u;
    SET_GPR_U32(ctx, 31, 0x5766F8u);
    ctx->pc = 0x5766F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5766F0u;
    // 0x5766f4: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5766F0u, 0x5766F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5766F8u;
label_5766f8:
    // 0x5766f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5766f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5766fc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5766FCu;
    SET_GPR_U32(ctx, 31, 0x576704u);
    ctx->pc = 0x576700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5766FCu;
    // 0x576700: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5766FCu, 0x576704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576704u;
label_576704:
    // 0x576704: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x576704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x576708: 0x14430037  bne         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x576708u;
    {
        const bool branch_taken_0x576708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x57670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576708u;
        // 0x57670c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576708) {
            ctx->pc = 0x5767E8u;
            goto label_5767e8;
        }
    }
    ctx->pc = 0x576710u;
    // 0x576710: 0x3c0148f4  lui         $at, 0x48F4
    ctx->pc = 0x576710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18676 << 16));
    // 0x576714: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x576714u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x576718: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x576718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x57671c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x57671cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576720: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x576720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x576724: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x576724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x576728: 0x2416001c  addiu       $s6, $zero, 0x1C
    ctx->pc = 0x576728u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x57672c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x57672cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x576730: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x576730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x576734: 0x24150017  addiu       $s5, $zero, 0x17
    ctx->pc = 0x576734u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x576738: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x576738u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x57673c: 0x0  nop
    ctx->pc = 0x57673cu;
    // NOP
label_576740:
    // 0x576740: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x576740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576744: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x576744u;
    SET_GPR_U32(ctx, 31, 0x57674Cu);
    ctx->pc = 0x576748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576744u;
    // 0x576748: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x576744u, 0x57674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57674Cu;
label_57674c:
    // 0x57674c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57674cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576750: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x576750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x576754: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x576754u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x576758: 0x10560003  beq         $v0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x576758u;
    {
        const bool branch_taken_0x576758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x576758) {
            ctx->pc = 0x576768u;
            goto label_576768;
        }
    }
    ctx->pc = 0x576760u;
    // 0x576760: 0x1455001c  bne         $v0, $s5, . + 4 + (0x1C << 2)
    ctx->pc = 0x576760u;
    {
        const bool branch_taken_0x576760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x576764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576760u;
        // 0x576764: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576760) {
            ctx->pc = 0x5767D4u;
            goto label_5767d4;
        }
    }
    ctx->pc = 0x576768u;
label_576768:
    // 0x576768: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x576768u;
    SET_GPR_U32(ctx, 31, 0x576770u);
    ctx->pc = 0x57676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576768u;
    // 0x57676c: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x576768u, 0x576770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576770u;
label_576770:
    // 0x576770: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x576770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576774: 0xc14750a  jal         func_51D428
    ctx->pc = 0x576774u;
    SET_GPR_U32(ctx, 31, 0x57677Cu);
    ctx->pc = 0x576778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576774u;
    // 0x576778: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x576774u, 0x57677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57677Cu;
label_57677c:
    // 0x57677c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x57677cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576780: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x576780u;
    SET_GPR_U32(ctx, 31, 0x576788u);
    ctx->pc = 0x576784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576780u;
    // 0x576784: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x576780u, 0x576788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576788u;
label_576788:
    // 0x576788: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x576788u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x57678c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57678cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576790: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x576790u;
    SET_GPR_U32(ctx, 31, 0x576798u);
    ctx->pc = 0x576794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576790u;
    // 0x576794: 0x266401b0  addiu       $a0, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x576790u, 0x576798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576798u;
label_576798:
    // 0x576798: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x576798u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57679c: 0x0  nop
    ctx->pc = 0x57679cu;
    // NOP
    // 0x5767a0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5767A0u;
    {
        const bool branch_taken_0x5767a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5767A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5767A0u;
        // 0x5767a4: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5767a0) {
            ctx->pc = 0x5767D4u;
            goto label_5767d4;
        }
    }
    ctx->pc = 0x5767A8u;
    // 0x5767a8: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5767a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5767ac: 0x0  nop
    ctx->pc = 0x5767acu;
    // NOP
    // 0x5767b0: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5767B0u;
    {
        const bool branch_taken_0x5767b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5767b0) {
            ctx->pc = 0x5767B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5767B0u;
            // 0x5767b4: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5767D8u;
            goto label_5767d8;
        }
    }
    ctx->pc = 0x5767B8u;
    // 0x5767b8: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x5767b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5767bc: 0x0  nop
    ctx->pc = 0x5767bcu;
    // NOP
    // 0x5767c0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5767C0u;
    {
        const bool branch_taken_0x5767c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5767c0) {
            ctx->pc = 0x5767C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5767C0u;
            // 0x5767c4: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5767D8u;
            goto label_5767d8;
        }
    }
    ctx->pc = 0x5767C8u;
    // 0x5767c8: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x5767c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5767cc: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x5767ccu;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x5767d0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5767d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5767d4:
    // 0x5767d4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x5767d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_5767d8:
    // 0x5767d8: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5767d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5767dc: 0x5460ffd8  bnel        $v1, $zero, . + 4 + (-0x28 << 2)
    ctx->pc = 0x5767DCu;
    {
        const bool branch_taken_0x5767dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5767dc) {
            ctx->pc = 0x5767E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5767DCu;
            // 0x5767e0: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x576740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_576740;
        }
    }
    ctx->pc = 0x5767E4u;
    // 0x5767e4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5767e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5767e8:
    // 0x5767e8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5767e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5767ec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5767ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5767f0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5767f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5767f4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5767f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5767f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5767f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5767fc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5767fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x576800: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x576800u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x576804: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x576804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x576808: 0xc7b700a8  lwc1        $f23, 0xA8($sp)
    ctx->pc = 0x576808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x57680c: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x57680cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x576810: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x576810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x576814: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x576814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x576818: 0x3e00008  jr          $ra
    ctx->pc = 0x576818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576818u;
        // 0x57681c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x576818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x576820u;
}
