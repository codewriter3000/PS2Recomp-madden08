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

// Function: sub_004EE820
// Address: 0x4ee820 - 0x4eeaf0
void sub_004EE820_0x4ee820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EE820_0x4ee820");
#endif

    switch (ctx->pc) {
        case 0x4ee880u: goto label_4ee880;
        case 0x4ee888u: goto label_4ee888;
        case 0x4ee8a4u: goto label_4ee8a4;
        case 0x4ee938u: goto label_4ee938;
        case 0x4ee940u: goto label_4ee940;
        case 0x4ee94cu: goto label_4ee94c;
        case 0x4ee960u: goto label_4ee960;
        case 0x4ee96cu: goto label_4ee96c;
        case 0x4ee97cu: goto label_4ee97c;
        case 0x4ee98cu: goto label_4ee98c;
        case 0x4ee9a0u: goto label_4ee9a0;
        case 0x4ee9ccu: goto label_4ee9cc;
        case 0x4ee9e4u: goto label_4ee9e4;
        case 0x4eea0cu: goto label_4eea0c;
        case 0x4eea28u: goto label_4eea28;
        case 0x4eea30u: goto label_4eea30;
        case 0x4eea3cu: goto label_4eea3c;
        case 0x4eea54u: goto label_4eea54;
        case 0x4eea60u: goto label_4eea60;
        case 0x4eea6cu: goto label_4eea6c;
        case 0x4eea80u: goto label_4eea80;
        default: break;
    }

    ctx->pc = 0x4ee820u;

    // 0x4ee820: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4ee820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4ee824: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ee824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee828: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4ee828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4ee82c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4ee82cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4ee830: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4ee830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4ee834: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4ee834u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ee838: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x4ee838u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x4ee83c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4ee83cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee840: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4ee840u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4ee844: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x4ee844u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x4ee848: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4ee848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4ee84c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4ee84cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4ee850: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4ee850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4ee854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ee854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee858: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4ee858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4ee85c: 0x26910150  addiu       $s1, $s4, 0x150
    ctx->pc = 0x4ee85cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    // 0x4ee860: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4ee860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4ee864: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4ee864u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee868: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4ee868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4ee86c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4ee86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4ee870: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4ee870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4ee874: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4ee874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4ee878: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EE878u;
    SET_GPR_U32(ctx, 31, 0x4EE880u);
    ctx->pc = 0x4EE87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE878u;
    // 0x4ee87c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EE878u, 0x4EE880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE880u;
label_4ee880:
    // 0x4ee880: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EE880u;
    SET_GPR_U32(ctx, 31, 0x4EE888u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EE880u, 0x4EE888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE888u;
label_4ee888:
    // 0x4ee888: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x4EE888u;
    {
        const bool branch_taken_0x4ee888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE888u;
        // 0x4ee88c: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee888) {
            ctx->pc = 0x4EEAACu;
            goto label_4eeaac;
        }
    }
    ctx->pc = 0x4EE890u;
    // 0x4ee890: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x4ee890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4ee894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ee894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee898: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4ee898u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee89c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4EE89Cu;
    SET_GPR_U32(ctx, 31, 0x4EE8A4u);
    ctx->pc = 0x4EE8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE89Cu;
    // 0x4ee8a0: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4EE89Cu, 0x4EE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE8A4u;
label_4ee8a4:
    // 0x4ee8a4: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4ee8a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ee8a8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4ee8a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee8ac: 0x0  nop
    ctx->pc = 0x4ee8acu;
    // NOP
    // 0x4ee8b0: 0x4502007f  bc1fl       . + 4 + (0x7F << 2)
    ctx->pc = 0x4EE8B0u;
    {
        const bool branch_taken_0x4ee8b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ee8b0) {
            ctx->pc = 0x4EE8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE8B0u;
            // 0x4ee8b4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EEAB0u;
            goto label_4eeab0;
        }
    }
    ctx->pc = 0x4EE8B8u;
    // 0x4ee8b8: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4ee8b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee8bc: 0x0  nop
    ctx->pc = 0x4ee8bcu;
    // NOP
    // 0x4ee8c0: 0x4502007b  bc1fl       . + 4 + (0x7B << 2)
    ctx->pc = 0x4EE8C0u;
    {
        const bool branch_taken_0x4ee8c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ee8c0) {
            ctx->pc = 0x4EE8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE8C0u;
            // 0x4ee8c4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EEAB0u;
            goto label_4eeab0;
        }
    }
    ctx->pc = 0x4EE8C8u;
    // 0x4ee8c8: 0x9622002c  lhu         $v0, 0x2C($s1)
    ctx->pc = 0x4ee8c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x4ee8cc: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x4ee8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ee8d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ee8d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ee8d4: 0x0  nop
    ctx->pc = 0x4ee8d4u;
    // NOP
    // 0x4ee8d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ee8d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ee8dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ee8dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee8e0: 0x0  nop
    ctx->pc = 0x4ee8e0u;
    // NOP
    // 0x4ee8e4: 0x45000071  bc1f        . + 4 + (0x71 << 2)
    ctx->pc = 0x4EE8E4u;
    {
        const bool branch_taken_0x4ee8e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE8E4u;
        // 0x4ee8e8: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee8e4) {
            ctx->pc = 0x4EEAACu;
            goto label_4eeaac;
        }
    }
    ctx->pc = 0x4EE8ECu;
    // 0x4ee8ec: 0xc7828c90  lwc1        $f2, -0x7370($gp)
    ctx->pc = 0x4ee8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ee8f0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4ee8f0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4ee8f4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ee8f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee8f8: 0x0  nop
    ctx->pc = 0x4ee8f8u;
    // NOP
    // 0x4ee8fc: 0x4502006c  bc1fl       . + 4 + (0x6C << 2)
    ctx->pc = 0x4EE8FCu;
    {
        const bool branch_taken_0x4ee8fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ee8fc) {
            ctx->pc = 0x4EE900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE8FCu;
            // 0x4ee900: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EEAB0u;
            goto label_4eeab0;
        }
    }
    ctx->pc = 0x4EE904u;
    // 0x4ee904: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4ee904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ee908: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ee908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ee90c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ee90cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ee910: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4ee910u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4ee914: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4ee914u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4ee918: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ee918u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee91c: 0x0  nop
    ctx->pc = 0x4ee91cu;
    // NOP
    // 0x4ee920: 0x45000062  bc1f        . + 4 + (0x62 << 2)
    ctx->pc = 0x4EE920u;
    {
        const bool branch_taken_0x4ee920 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EE924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE920u;
        // 0x4ee924: 0x3c130055  lui         $s3, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)85 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee920) {
            ctx->pc = 0x4EEAACu;
            goto label_4eeaac;
        }
    }
    ctx->pc = 0x4EE928u;
    // 0x4ee928: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4ee928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4ee92c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ee92cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ee930: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4ee930u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee934: 0x36735554  ori         $s3, $s3, 0x5554
    ctx->pc = 0x4ee934u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)21844);
label_4ee938:
    // 0x4ee938: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4EE938u;
    SET_GPR_U32(ctx, 31, 0x4EE940u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4EE938u, 0x4EE940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE940u;
label_4ee940:
    // 0x4ee940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ee940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee944: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4EE944u;
    SET_GPR_U32(ctx, 31, 0x4EE94Cu);
    ctx->pc = 0x4EE948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE944u;
    // 0x4ee948: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4EE944u, 0x4EE94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE94Cu;
label_4ee94c:
    // 0x4ee94c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ee94cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee950: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ee950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee954: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4ee954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4ee958: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4EE958u;
    SET_GPR_U32(ctx, 31, 0x4EE960u);
    ctx->pc = 0x4EE95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE958u;
    // 0x4ee95c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4EE958u, 0x4EE960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE960u;
label_4ee960:
    // 0x4ee960: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ee960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ee964: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4EE964u;
    SET_GPR_U32(ctx, 31, 0x4EE96Cu);
    ctx->pc = 0x4EE968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE964u;
    // 0x4ee968: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4EE964u, 0x4EE96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE96Cu;
label_4ee96c:
    // 0x4ee96c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4ee96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ee970: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ee970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee974: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4EE974u;
    SET_GPR_U32(ctx, 31, 0x4EE97Cu);
    ctx->pc = 0x4EE978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE974u;
    // 0x4ee978: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4EE974u, 0x4EE97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE97Cu;
label_4ee97c:
    // 0x4ee97c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4ee97cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ee980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee984: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EE984u;
    SET_GPR_U32(ctx, 31, 0x4EE98Cu);
    ctx->pc = 0x4EE988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE984u;
    // 0x4ee988: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EE984u, 0x4EE98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE98Cu;
label_4ee98c:
    // 0x4ee98c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x4ee98cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ee990: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EE990u;
    {
        const bool branch_taken_0x4ee990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ee990) {
            ctx->pc = 0x4EE994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE990u;
            // 0x4ee994: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE9B4u;
            goto label_4ee9b4;
        }
    }
    ctx->pc = 0x4EE998u;
    // 0x4ee998: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4EE998u;
    SET_GPR_U32(ctx, 31, 0x4EE9A0u);
    ctx->pc = 0x4EE99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE998u;
    // 0x4ee99c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4EE998u, 0x4EE9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE9A0u;
label_4ee9a0:
    // 0x4ee9a0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4ee9a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ee9a4: 0x0  nop
    ctx->pc = 0x4ee9a4u;
    // NOP
    // 0x4ee9a8: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x4EE9A8u;
    {
        const bool branch_taken_0x4ee9a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ee9a8) {
            ctx->pc = 0x4EE9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE9A8u;
            // 0x4ee9ac: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EE9E4u;
            goto label_4ee9e4;
        }
    }
    ctx->pc = 0x4EE9B0u;
    // 0x4ee9b0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4ee9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4ee9b4:
    // 0x4ee9b4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4ee9b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ee9b8: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x4ee9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4ee9bc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EE9BCu;
    {
        const bool branch_taken_0x4ee9bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EE9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE9BCu;
        // 0x4ee9c0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee9bc) {
            ctx->pc = 0x4EE9D4u;
            goto label_4ee9d4;
        }
    }
    ctx->pc = 0x4EE9C4u;
    // 0x4ee9c4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4EE9C4u;
    SET_GPR_U32(ctx, 31, 0x4EE9CCu);
    ctx->pc = 0x4EE9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE9C4u;
    // 0x4ee9c8: 0x26240150  addiu       $a0, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4EE9C4u, 0x4EE9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE9CCu;
label_4ee9cc:
    // 0x4ee9cc: 0x1054000c  beq         $v0, $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x4EE9CCu;
    {
        const bool branch_taken_0x4ee9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4EE9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE9CCu;
        // 0x4ee9d0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee9cc) {
            ctx->pc = 0x4EEA00u;
            goto label_4eea00;
        }
    }
    ctx->pc = 0x4EE9D4u;
label_4ee9d4:
    // 0x4ee9d4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4ee9d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4ee9d8: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x4ee9d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4ee9dc: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x4EE9DCu;
    {
        const bool branch_taken_0x4ee9dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ee9dc) {
            ctx->pc = 0x4EE938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ee938;
        }
    }
    ctx->pc = 0x4EE9E4u;
label_4ee9e4:
    // 0x4ee9e4: 0x56e00032  bnel        $s7, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x4EE9E4u;
    {
        const bool branch_taken_0x4ee9e4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ee9e4) {
            ctx->pc = 0x4EE9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EE9E4u;
            // 0x4ee9e8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EEAB0u;
            goto label_4eeab0;
        }
    }
    ctx->pc = 0x4EE9ECu;
    // 0x4ee9ec: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4ee9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ee9f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EE9F0u;
    {
        const bool branch_taken_0x4ee9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE9F0u;
        // 0x4ee9f4: 0x3c110055  lui         $s1, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)85 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee9f0) {
            ctx->pc = 0x4EEA14u;
            goto label_4eea14;
        }
    }
    ctx->pc = 0x4EE9F8u;
    // 0x4ee9f8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4EE9F8u;
    {
        const bool branch_taken_0x4ee9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EE9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE9F8u;
        // 0x4ee9fc: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee9f8) {
            ctx->pc = 0x4EEAB0u;
            goto label_4eeab0;
        }
    }
    ctx->pc = 0x4EEA00u;
label_4eea00:
    // 0x4eea00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eea00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eea04: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x4EEA04u;
    {
        const bool branch_taken_0x4eea04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEA04u;
        // 0x4eea08: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eea04) {
            ctx->pc = 0x4EE9E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ee9e4;
        }
    }
    ctx->pc = 0x4EEA0Cu;
label_4eea0c:
    // 0x4eea0c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4EEA0Cu;
    {
        const bool branch_taken_0x4eea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEA0Cu;
        // 0x4eea10: 0x305700ff  andi        $s7, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eea0c) {
            ctx->pc = 0x4EEAA4u;
            goto label_4eeaa4;
        }
    }
    ctx->pc = 0x4EEA14u;
label_4eea14:
    // 0x4eea14: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4eea14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4eea18: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4eea18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4eea1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4eea1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eea20: 0x36315554  ori         $s1, $s1, 0x5554
    ctx->pc = 0x4eea20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21844);
    // 0x4eea24: 0x0  nop
    ctx->pc = 0x4eea24u;
    // NOP
label_4eea28:
    // 0x4eea28: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4EEA28u;
    SET_GPR_U32(ctx, 31, 0x4EEA30u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4EEA28u, 0x4EEA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEA30u;
label_4eea30:
    // 0x4eea30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4eea30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eea34: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4EEA34u;
    SET_GPR_U32(ctx, 31, 0x4EEA3Cu);
    ctx->pc = 0x4EEA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EEA34u;
    // 0x4eea38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4EEA34u, 0x4EEA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEA3Cu;
label_4eea3c:
    // 0x4eea3c: 0x10540014  beq         $v0, $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x4EEA3Cu;
    {
        const bool branch_taken_0x4eea3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4EEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEA3Cu;
        // 0x4eea40: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eea3c) {
            ctx->pc = 0x4EEA90u;
            goto label_4eea90;
        }
    }
    ctx->pc = 0x4EEA44u;
    // 0x4eea44: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4eea44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4eea48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eea48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eea4c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4EEA4Cu;
    SET_GPR_U32(ctx, 31, 0x4EEA54u);
    ctx->pc = 0x4EEA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EEA4Cu;
    // 0x4eea50: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4EEA4Cu, 0x4EEA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEA54u;
label_4eea54:
    // 0x4eea54: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4eea54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4eea58: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4EEA58u;
    SET_GPR_U32(ctx, 31, 0x4EEA60u);
    ctx->pc = 0x4EEA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EEA58u;
    // 0x4eea5c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4EEA58u, 0x4EEA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEA60u;
label_4eea60:
    // 0x4eea60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4eea60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eea64: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EEA64u;
    SET_GPR_U32(ctx, 31, 0x4EEA6Cu);
    ctx->pc = 0x4EEA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EEA64u;
    // 0x4eea68: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EEA64u, 0x4EEA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEA6Cu;
label_4eea6c:
    // 0x4eea6c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4eea6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4eea70: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EEA70u;
    {
        const bool branch_taken_0x4eea70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEA70u;
        // 0x4eea74: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eea70) {
            ctx->pc = 0x4EEA94u;
            goto label_4eea94;
        }
    }
    ctx->pc = 0x4EEA78u;
    // 0x4eea78: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4EEA78u;
    SET_GPR_U32(ctx, 31, 0x4EEA80u);
    ctx->pc = 0x4EEA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EEA78u;
    // 0x4eea7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4EEA78u, 0x4EEA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EEA80u;
label_4eea80:
    // 0x4eea80: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4eea80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eea84: 0x0  nop
    ctx->pc = 0x4eea84u;
    // NOP
    // 0x4eea88: 0x4501ffe0  bc1t        . + 4 + (-0x20 << 2)
    ctx->pc = 0x4EEA88u;
    {
        const bool branch_taken_0x4eea88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EEA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEA88u;
        // 0x4eea8c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eea88) {
            ctx->pc = 0x4EEA0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4eea0c;
        }
    }
    ctx->pc = 0x4EEA90u;
label_4eea90:
    // 0x4eea90: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4eea90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4eea94:
    // 0x4eea94: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4eea94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4eea98: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x4eea98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4eea9c: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x4EEA9Cu;
    {
        const bool branch_taken_0x4eea9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eea9c) {
            ctx->pc = 0x4EEA28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4eea28;
        }
    }
    ctx->pc = 0x4EEAA4u;
label_4eeaa4:
    // 0x4eeaa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EEAA4u;
    {
        const bool branch_taken_0x4eeaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEAA4u;
        // 0x4eeaa8: 0x17f00b  movn        $fp, $zero, $s7 (Delay Slot)
        if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eeaa4) {
            ctx->pc = 0x4EEAB0u;
            goto label_4eeab0;
        }
    }
    ctx->pc = 0x4EEAACu;
label_4eeaac:
    // 0x4eeaac: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4eeaacu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4eeab0:
    // 0x4eeab0: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x4eeab0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eeab4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4eeab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4eeab8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4eeab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4eeabc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4eeabcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4eeac0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4eeac0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4eeac4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4eeac4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4eeac8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4eeac8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4eeacc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4eeaccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4eead0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4eead0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4eead4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4eead4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4eead8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4eead8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4eeadc: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x4eeadcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4eeae0: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4eeae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4eeae4: 0x3e00008  jr          $ra
    ctx->pc = 0x4EEAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EEAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EEAE4u;
        // 0x4eeae8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EEAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EEAECu;
    // 0x4eeaec: 0x0  nop
    ctx->pc = 0x4eeaecu;
    // NOP
}
