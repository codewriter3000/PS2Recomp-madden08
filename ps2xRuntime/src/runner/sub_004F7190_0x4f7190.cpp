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

// Function: sub_004F7190
// Address: 0x4f7190 - 0x4f7548
void sub_004F7190_0x4f7190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F7190_0x4f7190");
#endif

    switch (ctx->pc) {
        case 0x4f71e0u: goto label_4f71e0;
        case 0x4f71ecu: goto label_4f71ec;
        case 0x4f7238u: goto label_4f7238;
        case 0x4f7278u: goto label_4f7278;
        case 0x4f7354u: goto label_4f7354;
        case 0x4f7378u: goto label_4f7378;
        case 0x4f7384u: goto label_4f7384;
        case 0x4f73f0u: goto label_4f73f0;
        case 0x4f7420u: goto label_4f7420;
        case 0x4f74b0u: goto label_4f74b0;
        case 0x4f74c0u: goto label_4f74c0;
        case 0x4f74dcu: goto label_4f74dc;
        case 0x4f74ecu: goto label_4f74ec;
        case 0x4f74f8u: goto label_4f74f8;
        case 0x4f7510u: goto label_4f7510;
        case 0x4f7524u: goto label_4f7524;
        default: break;
    }

    ctx->pc = 0x4f7190u;

    // 0x4f7190: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4f7190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4f7194: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4f7194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4f7198: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4f7198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f719c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4f719cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4f71a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f71a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f71a4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4f71a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4f71a8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4f71a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f71ac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f71acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f71b0: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x4f71b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
    // 0x4f71b4: 0x30d400ff  andi        $s4, $a2, 0xFF
    ctx->pc = 0x4f71b4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4f71b8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4f71b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4f71bc: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4f71bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f71c0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4f71c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4f71c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f71c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f71c8: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4f71c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4f71cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4f71ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f71d0: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4f71d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4f71d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4f71d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4f71d8: 0xc18cc7a  jal         func_6331E8
    ctx->pc = 0x4F71D8u;
    SET_GPR_U32(ctx, 31, 0x4F71E0u);
    ctx->pc = 0x4F71DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F71D8u;
    // 0x4f71dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6331E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6331E8u, 0x4F71D8u, 0x4F71E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F71E0u;
label_4f71e0:
    // 0x4f71e0: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4f71e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f71e4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F71E4u;
    SET_GPR_U32(ctx, 31, 0x4F71ECu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F71E4u, 0x4F71ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F71ECu;
label_4f71ec:
    // 0x4f71ec: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f71ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f71f0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f71f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f71f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f71f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f71f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f71f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f71fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f71fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f7200: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4f7200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4f7204: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4f7204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4f7208: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f7208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f720c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4f720cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7210: 0x0  nop
    ctx->pc = 0x4f7210u;
    // NOP
    // 0x4f7214: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x4F7214u;
    {
        const bool branch_taken_0x4f7214 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7214u;
        // 0x4f7218: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7214) {
            ctx->pc = 0x4F7294u;
            goto label_4f7294;
        }
    }
    ctx->pc = 0x4F721Cu;
    // 0x4f721c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4f721cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4f7220: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4f7220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4f7224: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f7224u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f7228: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4f7228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4f722c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f722cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f7230: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F7230u;
    SET_GPR_U32(ctx, 31, 0x4F7238u);
    ctx->pc = 0x4F7234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7230u;
    // 0x4f7234: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F7230u, 0x4F7238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7238u;
label_4f7238:
    // 0x4f7238: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4f7238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4f723c: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4f723cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4f7240: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f7240u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f7244: 0x5460001b  bnel        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4F7244u;
    {
        const bool branch_taken_0x4f7244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f7244) {
            ctx->pc = 0x4F7248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F7244u;
            // 0x4f7248: 0xc60101b0  lwc1        $f1, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F72B4u;
            goto label_4f72b4;
        }
    }
    ctx->pc = 0x4F724Cu;
    // 0x4f724c: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4f724cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f7250: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4f7250u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4f7254: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4f7254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4f7258: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f7258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f725c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f725cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7260: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4f7260u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4f7264: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4f7264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f7268: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x4f7268u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4f726c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4f726cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7270: 0xc18bccc  jal         func_62F330
    ctx->pc = 0x4F7270u;
    SET_GPR_U32(ctx, 31, 0x4F7278u);
    ctx->pc = 0x4F7274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7270u;
    // 0x4f7274: 0xe7b50028  swc1        $f21, 0x28($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F330u, 0x4F7270u, 0x4F7278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7278u;
label_4f7278:
    // 0x4f7278: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4F7278u;
    {
        const bool branch_taken_0x4f7278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f7278) {
            ctx->pc = 0x4F727Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F7278u;
            // 0x4f727c: 0xc60101b0  lwc1        $f1, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F72B4u;
            goto label_4f72b4;
        }
    }
    ctx->pc = 0x4F7280u;
    // 0x4f7280: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4f7280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4f7284: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f7284u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f7288: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f728c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4F728Cu;
    {
        const bool branch_taken_0x4f728c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F728Cu;
        // 0x4f7290: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f728c) {
            ctx->pc = 0x4F72B0u;
            goto label_4f72b0;
        }
    }
    ctx->pc = 0x4F7294u;
label_4f7294:
    // 0x4f7294: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4f7294u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4f7298: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x4f7298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x4f729c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4f729cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4f72a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f72a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f72a4: 0x0  nop
    ctx->pc = 0x4f72a4u;
    // NOP
    // 0x4f72a8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f72a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f72ac: 0x46140500  add.s       $f20, $f0, $f20
    ctx->pc = 0x4f72acu;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_4f72b0:
    // 0x4f72b0: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4f72b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4f72b4:
    // 0x4f72b4: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4f72b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f72b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f72b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f72bc: 0x0  nop
    ctx->pc = 0x4f72bcu;
    // NOP
    // 0x4f72c0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F72C0u;
    {
        const bool branch_taken_0x4f72c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f72c0) {
            ctx->pc = 0x4F72C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F72C0u;
            // 0x4f72c4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F72C8u;
            goto label_4f72c8;
        }
    }
    ctx->pc = 0x4F72C8u;
label_4f72c8:
    // 0x4f72c8: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F72C8u;
    {
        const bool branch_taken_0x4f72c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F72C8u;
        // 0x4f72cc: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f72c8) {
            ctx->pc = 0x4F72E4u;
            goto label_4f72e4;
        }
    }
    ctx->pc = 0x4F72D0u;
    // 0x4f72d0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4f72d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f72d4: 0x0  nop
    ctx->pc = 0x4f72d4u;
    // NOP
    // 0x4f72d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f72d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f72dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F72DCu;
    {
        const bool branch_taken_0x4f72dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F72E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F72DCu;
        // 0x4f72e0: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f72dc) {
            ctx->pc = 0x4F72F0u;
            goto label_4f72f0;
        }
    }
    ctx->pc = 0x4F72E4u;
label_4f72e4:
    // 0x4f72e4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4f72e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f72e8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x4f72e8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x4f72ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f72ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4f72f0:
    // 0x4f72f0: 0x0  nop
    ctx->pc = 0x4f72f0u;
    // NOP
    // 0x4f72f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F72F4u;
    {
        const bool branch_taken_0x4f72f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f72f4) {
            ctx->pc = 0x4F72F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F72F4u;
            // 0x4f72f8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F72FCu;
            goto label_4f72fc;
        }
    }
    ctx->pc = 0x4F72FCu;
label_4f72fc:
    // 0x4f72fc: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F72FCu;
    {
        const bool branch_taken_0x4f72fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F72FCu;
        // 0x4f7300: 0x46001005  abs.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ABS_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f72fc) {
            ctx->pc = 0x4F731Cu;
            goto label_4f731c;
        }
    }
    ctx->pc = 0x4F7304u;
    // 0x4f7304: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4f7304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4f7308: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f7308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f730c: 0x0  nop
    ctx->pc = 0x4f730cu;
    // NOP
    // 0x4f7310: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f7310u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f7314: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4F7314u;
    {
        const bool branch_taken_0x4f7314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7314u;
        // 0x4f7318: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7314) {
            ctx->pc = 0x4F7330u;
            goto label_4f7330;
        }
    }
    ctx->pc = 0x4F731Cu;
label_4f731c:
    // 0x4f731c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4f731cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4f7320: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f7320u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f7324: 0x0  nop
    ctx->pc = 0x4f7324u;
    // NOP
    // 0x4f7328: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f7328u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f732c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x4f732cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_4f7330:
    // 0x4f7330: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4f7330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f7334: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4f7334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f7338: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x4f7338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f733c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f733cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7340: 0x0  nop
    ctx->pc = 0x4f7340u;
    // NOP
    // 0x4f7344: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x4F7344u;
    {
        const bool branch_taken_0x4f7344 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f7344) {
            ctx->pc = 0x4F7348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F7344u;
            // 0x4f7348: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7370u;
            goto label_4f7370;
        }
    }
    ctx->pc = 0x4F734Cu;
    // 0x4f734c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4F734Cu;
    SET_GPR_U32(ctx, 31, 0x4F7354u);
    ctx->pc = 0x4F7350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F734Cu;
    // 0x4f7350: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4F734Cu, 0x4F7354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7354u;
label_4f7354:
    // 0x4f7354: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x4f7354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x4f7358: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f7358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f735c: 0x0  nop
    ctx->pc = 0x4f735cu;
    // NOP
    // 0x4f7360: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f7360u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7364: 0x0  nop
    ctx->pc = 0x4f7364u;
    // NOP
    // 0x4f7368: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4F7368u;
    {
        const bool branch_taken_0x4f7368 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7368u;
        // 0x4f736c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7368) {
            ctx->pc = 0x4F73B8u;
            goto label_4f73b8;
        }
    }
    ctx->pc = 0x4F7370u;
label_4f7370:
    // 0x4f7370: 0xc14e186  jal         func_538618
    ctx->pc = 0x4F7370u;
    SET_GPR_U32(ctx, 31, 0x4F7378u);
    ctx->pc = 0x4F7374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7370u;
    // 0x4f7374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4F7370u, 0x4F7378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7378u;
label_4f7378:
    // 0x4f7378: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4f7378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f737c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F737Cu;
    SET_GPR_U32(ctx, 31, 0x4F7384u);
    ctx->pc = 0x4F7380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F737Cu;
    // 0x4f7380: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F737Cu, 0x4F7384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7384u;
label_4f7384:
    // 0x4f7384: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4f7384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4f7388: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4f7388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4f738c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f738cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f7390: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F7390u;
    {
        const bool branch_taken_0x4f7390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f7390) {
            ctx->pc = 0x4F73A8u;
            goto label_4f73a8;
        }
    }
    ctx->pc = 0x4F7398u;
    // 0x4f7398: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4f7398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4f739c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f739cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f73a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F73A0u;
    {
        const bool branch_taken_0x4f73a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F73A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F73A0u;
        // 0x4f73a4: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f73a0) {
            ctx->pc = 0x4F73B8u;
            goto label_4f73b8;
        }
    }
    ctx->pc = 0x4F73A8u;
label_4f73a8:
    // 0x4f73a8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4f73a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4f73ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f73acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f73b0: 0x0  nop
    ctx->pc = 0x4f73b0u;
    // NOP
    // 0x4f73b4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x4f73b4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_4f73b8:
    // 0x4f73b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f73b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f73bc: 0x0  nop
    ctx->pc = 0x4f73bcu;
    // NOP
    // 0x4f73c0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4f73c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f73c4: 0x0  nop
    ctx->pc = 0x4f73c4u;
    // NOP
    // 0x4f73c8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4F73C8u;
    {
        const bool branch_taken_0x4f73c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f73c8) {
            ctx->pc = 0x4F73CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F73C8u;
            // 0x4f73cc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F73E0u;
            goto label_4f73e0;
        }
    }
    ctx->pc = 0x4F73D0u;
    // 0x4f73d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f73d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f73d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f73d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f73d8: 0x0  nop
    ctx->pc = 0x4f73d8u;
    // NOP
    // 0x4f73dc: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x4f73dcu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
label_4f73e0:
    // 0x4f73e0: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F73E0u;
    {
        const bool branch_taken_0x4f73e0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F73E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F73E0u;
        // 0x4f73e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f73e0) {
            ctx->pc = 0x4F742Cu;
            goto label_4f742c;
        }
    }
    ctx->pc = 0x4F73E8u;
    // 0x4f73e8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4F73E8u;
    SET_GPR_U32(ctx, 31, 0x4F73F0u);
    ctx->pc = 0x4F73ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F73E8u;
    // 0x4f73ec: 0x24100012  addiu       $s0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4F73E8u, 0x4F73F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F73F0u;
label_4f73f0:
    // 0x4f73f0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4f73f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4f73f4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f73f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f73f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f73f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f73fc: 0x0  nop
    ctx->pc = 0x4f73fcu;
    // NOP
    // 0x4f7400: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f7400u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7404: 0x0  nop
    ctx->pc = 0x4f7404u;
    // NOP
    // 0x4f7408: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4F7408u;
    {
        const bool branch_taken_0x4f7408 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f7408) {
            ctx->pc = 0x4F7418u;
            goto label_4f7418;
        }
    }
    ctx->pc = 0x4F7410u;
    // 0x4f7410: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4F7410u;
    {
        const bool branch_taken_0x4f7410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7410u;
        // 0x4f7414: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7410) {
            ctx->pc = 0x4F7448u;
            goto label_4f7448;
        }
    }
    ctx->pc = 0x4F7418u;
label_4f7418:
    // 0x4f7418: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4F7418u;
    SET_GPR_U32(ctx, 31, 0x4F7420u);
    ctx->pc = 0x4F741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7418u;
    // 0x4f741c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4F7418u, 0x4F7420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7420u;
label_4f7420:
    // 0x4f7420: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f7420u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7424: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F7424u;
    {
        const bool branch_taken_0x4f7424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f7424) {
            ctx->pc = 0x4F743Cu;
            goto label_4f743c;
        }
    }
    ctx->pc = 0x4F742Cu;
label_4f742c:
    // 0x4f742c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f742cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f7430: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7434: 0x24100012  addiu       $s0, $zero, 0x12
    ctx->pc = 0x4f7434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4f7438: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f7438u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4f743c:
    // 0x4f743c: 0x0  nop
    ctx->pc = 0x4f743cu;
    // NOP
    // 0x4f7440: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F7440u;
    {
        const bool branch_taken_0x4f7440 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f7440) {
            ctx->pc = 0x4F7444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F7440u;
            // 0x4f7444: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7448u;
            goto label_4f7448;
        }
    }
    ctx->pc = 0x4F7448u;
label_4f7448:
    // 0x4f7448: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4f7448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f744c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4f744cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f7450: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4f7450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f7454: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4f7454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f7458: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4f7458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f745c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4f745cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f7460: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4f7460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f7464: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x4f7464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f7468: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4f7468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f746c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F746Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F7470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F746Cu;
        // 0x4f7470: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F746Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F7474u;
    // 0x4f7474: 0x0  nop
    ctx->pc = 0x4f7474u;
    // NOP
    // 0x4f7478: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4f7478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4f747c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4f747cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4f7480: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4f7480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4f7484: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4f7484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7488: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4f7488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4f748c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4f748cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4f7490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f7490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f7494: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4f7494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4f7498: 0x90520001  lbu         $s2, 0x1($v0)
    ctx->pc = 0x4f7498u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4f749c: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x4f749cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f74a0: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4F74A0u;
    {
        const bool branch_taken_0x4f74a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F74A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F74A0u;
        // 0x4f74a4: 0x92710001  lbu         $s1, 0x1($s3) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f74a0) {
            ctx->pc = 0x4F7524u;
            goto label_4f7524;
        }
    }
    ctx->pc = 0x4F74A8u;
    // 0x4f74a8: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x4F74A8u;
    SET_GPR_U32(ctx, 31, 0x4F74B0u);
    ctx->pc = 0x4F74ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F74A8u;
    // 0x4f74ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x4F74A8u, 0x4F74B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F74B0u;
label_4f74b0:
    // 0x4f74b0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4F74B0u;
    {
        const bool branch_taken_0x4f74b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f74b0) {
            ctx->pc = 0x4F74E4u;
            goto label_4f74e4;
        }
    }
    ctx->pc = 0x4F74B8u;
    // 0x4f74b8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4F74B8u;
    SET_GPR_U32(ctx, 31, 0x4F74C0u);
    ctx->pc = 0x4F74BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F74B8u;
    // 0x4f74bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4F74B8u, 0x4F74C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F74C0u;
label_4f74c0:
    // 0x4f74c0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x4f74c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4f74c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f74c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f74c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f74c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f74cc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x4f74ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f74d0: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x4f74d0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f74d4: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4F74D4u;
    SET_GPR_U32(ctx, 31, 0x4F74DCu);
    ctx->pc = 0x4F74D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F74D4u;
    // 0x4f74d8: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4F74D4u, 0x4F74DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F74DCu;
label_4f74dc:
    // 0x4f74dc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4F74DCu;
    {
        const bool branch_taken_0x4f74dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F74E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F74DCu;
        // 0x4f74e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f74dc) {
            ctx->pc = 0x4F7528u;
            goto label_4f7528;
        }
    }
    ctx->pc = 0x4F74E4u;
label_4f74e4:
    // 0x4f74e4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F74E4u;
    SET_GPR_U32(ctx, 31, 0x4F74ECu);
    ctx->pc = 0x4F74E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F74E4u;
    // 0x4f74e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F74E4u, 0x4F74ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F74ECu;
label_4f74ec:
    // 0x4f74ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f74ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f74f0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4F74F0u;
    SET_GPR_U32(ctx, 31, 0x4F74F8u);
    ctx->pc = 0x4F74F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F74F0u;
    // 0x4f74f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4F74F0u, 0x4F74F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F74F8u;
label_4f74f8:
    // 0x4f74f8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x4f74f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4f74fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f74fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7500: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f7500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f7504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4f7504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7508: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4F7508u;
    SET_GPR_U32(ctx, 31, 0x4F7510u);
    ctx->pc = 0x4F750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7508u;
    // 0x4f750c: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4F7508u, 0x4F7510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7510u;
label_4f7510:
    // 0x4f7510: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x4f7510u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x4f7514: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f7514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7518: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x4f7518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f751c: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4F751Cu;
    SET_GPR_U32(ctx, 31, 0x4F7524u);
    ctx->pc = 0x4F7520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F751Cu;
    // 0x4f7520: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4F751Cu, 0x4F7524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7524u;
label_4f7524:
    // 0x4f7524: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4f7524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4f7528:
    // 0x4f7528: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f7528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f752c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4f752cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f7530: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4f7530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f7534: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4f7534u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f7538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f7538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f753c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F753Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F7540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F753Cu;
        // 0x4f7540: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F753Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F7544u;
    // 0x4f7544: 0x0  nop
    ctx->pc = 0x4f7544u;
    // NOP
}
