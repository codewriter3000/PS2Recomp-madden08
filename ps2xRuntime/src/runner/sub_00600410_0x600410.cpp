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

// Function: sub_00600410
// Address: 0x600410 - 0x600628
void sub_00600410_0x600410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00600410_0x600410");
#endif

    switch (ctx->pc) {
        case 0x600430u: goto label_600430;
        case 0x6004a0u: goto label_6004a0;
        case 0x600500u: goto label_600500;
        case 0x600510u: goto label_600510;
        case 0x600550u: goto label_600550;
        case 0x6005a0u: goto label_6005a0;
        case 0x6005ccu: goto label_6005cc;
        case 0x6005e0u: goto label_6005e0;
        default: break;
    }

    ctx->pc = 0x600410u;

    // 0x600410: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x600410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x600414: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x600414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x600418: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x600418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60041c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x60041cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x600420: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x600420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x600424: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x600424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x600428: 0xc18004a  jal         func_600128
    ctx->pc = 0x600428u;
    SET_GPR_U32(ctx, 31, 0x600430u);
    ctx->pc = 0x60042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600428u;
    // 0x60042c: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x600128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x600128u, 0x600428u, 0x600430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600430u;
label_600430:
    // 0x600430: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x600430u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600434: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x600434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x600438: 0x1642006f  bne         $s2, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x600438u;
    {
        const bool branch_taken_0x600438 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x600438) {
            ctx->pc = 0x6005F8u;
            goto label_6005f8;
        }
    }
    ctx->pc = 0x600440u;
    // 0x600440: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x600440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x600444: 0x3c0142a0  lui         $at, 0x42A0
    ctx->pc = 0x600444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17056 << 16));
    // 0x600448: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x600448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60044c: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x60044cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x600450: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x600450u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600454: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x600454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x600458: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x600458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x60045c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x60045Cu;
    {
        const bool branch_taken_0x60045c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x600460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60045Cu;
        // 0x600460: 0x245101b0  addiu       $s1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60045c) {
            ctx->pc = 0x600468u;
            goto label_600468;
        }
    }
    ctx->pc = 0x600464u;
    // 0x600464: 0x46000d01  sub.s       $f20, $f1, $f0
    ctx->pc = 0x600464u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_600468:
    // 0x600468: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x600468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x60046c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x60046cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x600470: 0x3c013db5  lui         $at, 0x3DB5
    ctx->pc = 0x600470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15797 << 16));
    // 0x600474: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x600474u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x600478: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x600478u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60047c: 0xc622001c  lwc1        $f2, 0x1C($s1)
    ctx->pc = 0x60047cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x600480: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x600480u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x600484: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x600484u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600488: 0x0  nop
    ctx->pc = 0x600488u;
    // NOP
    // 0x60048c: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x60048Cu;
    {
        const bool branch_taken_0x60048c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60048c) {
            ctx->pc = 0x600490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60048Cu;
            // 0x600490: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6004CCu;
            goto label_6004cc;
        }
    }
    ctx->pc = 0x600494u;
    // 0x600494: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x600494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x600498: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x600498u;
    SET_GPR_U32(ctx, 31, 0x6004A0u);
    ctx->pc = 0x60049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600498u;
    // 0x60049c: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x600498u, 0x6004A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6004A0u;
label_6004a0:
    // 0x6004a0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x6004a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x6004a4: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x6004a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x6004a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6004a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6004ac: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6004ACu;
    {
        const bool branch_taken_0x6004ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6004ac) {
            ctx->pc = 0x6004B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6004ACu;
            // 0x6004b0: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6004CCu;
            goto label_6004cc;
        }
    }
    ctx->pc = 0x6004B4u;
    // 0x6004b4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x6004b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x6004b8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6004b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6004bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6004bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6004c0: 0xa212006c  sb          $s2, 0x6C($s0)
    ctx->pc = 0x6004c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 18));
    // 0x6004c4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6004c4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x6004c8: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x6004c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_6004cc:
    // 0x6004cc: 0x90420bfc  lbu         $v0, 0xBFC($v0)
    ctx->pc = 0x6004ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3068)));
    // 0x6004d0: 0x2843000c  slti        $v1, $v0, 0xC
    ctx->pc = 0x6004d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x6004d4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6004D4u;
    {
        const bool branch_taken_0x6004d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6004D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6004D4u;
        // 0x6004d8: 0x2842000a  slti        $v0, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6004d4) {
            ctx->pc = 0x6004F8u;
            goto label_6004f8;
        }
    }
    ctx->pc = 0x6004DCu;
    // 0x6004dc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6004DCu;
    {
        const bool branch_taken_0x6004dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6004dc) {
            ctx->pc = 0x6004F8u;
            goto label_6004f8;
        }
    }
    ctx->pc = 0x6004E4u;
    // 0x6004e4: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x6004e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x6004e8: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6004e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6004ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6004ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6004f0: 0x0  nop
    ctx->pc = 0x6004f0u;
    // NOP
    // 0x6004f4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6004f4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_6004f8:
    // 0x6004f8: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x6004F8u;
    SET_GPR_U32(ctx, 31, 0x600500u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x6004F8u, 0x600500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600500u;
label_600500:
    // 0x600500: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x600500u;
    {
        const bool branch_taken_0x600500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x600500) {
            ctx->pc = 0x600504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600500u;
            // 0x600504: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x600548u;
            goto label_600548;
        }
    }
    ctx->pc = 0x600508u;
    // 0x600508: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x600508u;
    SET_GPR_U32(ctx, 31, 0x600510u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x600508u, 0x600510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600510u;
label_600510:
    // 0x600510: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x600510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x600514: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x600514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x600518: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x600518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60051c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60051cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x600520: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x600520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x600524: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x600524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x600528: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x600528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x60052c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x60052cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x600530: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x600530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x600534: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x600534u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x600538: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x600538u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60053c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x60053cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x600540: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x600540u;
    {
        const bool branch_taken_0x600540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600540u;
        // 0x600544: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600540) {
            ctx->pc = 0x600600u;
            goto label_600600;
        }
    }
    ctx->pc = 0x600548u;
label_600548:
    // 0x600548: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x600548u;
    SET_GPR_U32(ctx, 31, 0x600550u);
    ctx->pc = 0x60054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600548u;
    // 0x60054c: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x600548u, 0x600550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600550u;
label_600550:
    // 0x600550: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x600550u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600554: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x600554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x600558: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x600558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x60055c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60055Cu;
    {
        const bool branch_taken_0x60055c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60055Cu;
        // 0x600560: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60055c) {
            ctx->pc = 0x600578u;
            goto label_600578;
        }
    }
    ctx->pc = 0x600564u;
    // 0x600564: 0x3c013daa  lui         $at, 0x3DAA
    ctx->pc = 0x600564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15786 << 16));
    // 0x600568: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x600568u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x60056c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60056cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600570: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x600570u;
    {
        const bool branch_taken_0x600570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600570u;
        // 0x600574: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x600570) {
            ctx->pc = 0x600598u;
            goto label_600598;
        }
    }
    ctx->pc = 0x600578u;
label_600578:
    // 0x600578: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x600578u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x60057c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60057Cu;
    {
        const bool branch_taken_0x60057c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60057c) {
            ctx->pc = 0x600598u;
            goto label_600598;
        }
    }
    ctx->pc = 0x600584u;
    // 0x600584: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x600584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x600588: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x600588u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x60058c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60058cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x600590: 0x0  nop
    ctx->pc = 0x600590u;
    // NOP
    // 0x600594: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x600594u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_600598:
    // 0x600598: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x600598u;
    SET_GPR_U32(ctx, 31, 0x6005A0u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x600598u, 0x6005A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6005A0u;
label_6005a0:
    // 0x6005a0: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x6005A0u;
    {
        const bool branch_taken_0x6005a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6005a0) {
            ctx->pc = 0x6005A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6005A0u;
            // 0x6005a4: 0xe6140064  swc1        $f20, 0x64($s0) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x600608u;
            goto label_600608;
        }
    }
    ctx->pc = 0x6005A8u;
    // 0x6005a8: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x6005a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x6005ac: 0x90420b30  lbu         $v0, 0xB30($v0)
    ctx->pc = 0x6005acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x6005b0: 0x28430013  slti        $v1, $v0, 0x13
    ctx->pc = 0x6005b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x6005b4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6005B4u;
    {
        const bool branch_taken_0x6005b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6005B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6005B4u;
        // 0x6005b8: 0x28420010  slti        $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6005b4) {
            ctx->pc = 0x600600u;
            goto label_600600;
        }
    }
    ctx->pc = 0x6005BCu;
    // 0x6005bc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x6005BCu;
    {
        const bool branch_taken_0x6005bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6005bc) {
            ctx->pc = 0x6005C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6005BCu;
            // 0x6005c0: 0xe6140064  swc1        $f20, 0x64($s0) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x600608u;
            goto label_600608;
        }
    }
    ctx->pc = 0x6005C4u;
    // 0x6005c4: 0xc181624  jal         func_605890
    ctx->pc = 0x6005C4u;
    SET_GPR_U32(ctx, 31, 0x6005CCu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x6005C4u, 0x6005CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6005CCu;
label_6005cc:
    // 0x6005cc: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x6005ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x6005d0: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x6005D0u;
    {
        const bool branch_taken_0x6005d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6005d0) {
            ctx->pc = 0x6005D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6005D0u;
            // 0x6005d4: 0xe6140064  swc1        $f20, 0x64($s0) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x600608u;
            goto label_600608;
        }
    }
    ctx->pc = 0x6005D8u;
    // 0x6005d8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x6005D8u;
    SET_GPR_U32(ctx, 31, 0x6005E0u);
    ctx->pc = 0x6005DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6005D8u;
    // 0x6005dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x6005D8u, 0x6005E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6005E0u;
label_6005e0:
    // 0x6005e0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6005E0u;
    {
        const bool branch_taken_0x6005e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6005e0) {
            ctx->pc = 0x6005E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6005E0u;
            // 0x6005e4: 0xe6140064  swc1        $f20, 0x64($s0) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x600608u;
            goto label_600608;
        }
    }
    ctx->pc = 0x6005E8u;
    // 0x6005e8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x6005e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x6005ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6005ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6005f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6005F0u;
    {
        const bool branch_taken_0x6005f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6005F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6005F0u;
        // 0x6005f4: 0xe6140064  swc1        $f20, 0x64($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6005f0) {
            ctx->pc = 0x600608u;
            goto label_600608;
        }
    }
    ctx->pc = 0x6005F8u;
label_6005f8:
    // 0x6005f8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x6005f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x6005fc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6005fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_600600:
    // 0x600600: 0x0  nop
    ctx->pc = 0x600600u;
    // NOP
    // 0x600604: 0xe6140064  swc1        $f20, 0x64($s0)
    ctx->pc = 0x600604u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
label_600608:
    // 0x600608: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x600608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60060c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x60060cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x600610: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x600610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x600614: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x600614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x600618: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x600618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60061c: 0x3e00008  jr          $ra
    ctx->pc = 0x60061Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x600620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60061Cu;
        // 0x600620: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60061Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x600624u;
    // 0x600624: 0x0  nop
    ctx->pc = 0x600624u;
    // NOP
}
