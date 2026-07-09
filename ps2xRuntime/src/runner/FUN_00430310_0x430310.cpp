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

// Function: FUN_00430310
// Address: 0x430310 - 0x4305bc
void FUN_00430310_0x430310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00430310_0x430310");
#endif

    switch (ctx->pc) {
        case 0x430344u: goto label_430344;
        case 0x430350u: goto label_430350;
        case 0x4303b4u: goto label_4303b4;
        case 0x4303bcu: goto label_4303bc;
        case 0x4303f4u: goto label_4303f4;
        case 0x430450u: goto label_430450;
        case 0x430458u: goto label_430458;
        case 0x4304a8u: goto label_4304a8;
        case 0x4304b0u: goto label_4304b0;
        case 0x4304c4u: goto label_4304c4;
        case 0x4304d4u: goto label_4304d4;
        case 0x4304e0u: goto label_4304e0;
        case 0x4304e8u: goto label_4304e8;
        case 0x430538u: goto label_430538;
        case 0x43056cu: goto label_43056c;
        case 0x430574u: goto label_430574;
        case 0x430588u: goto label_430588;
        case 0x43059cu: goto label_43059c;
        case 0x4305a4u: goto label_4305a4;
        default: break;
    }

    ctx->pc = 0x430310u;

    // 0x430310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x430310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x430314: 0x3c0142b5  lui         $at, 0x42B5
    ctx->pc = 0x430314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17077 << 16));
    // 0x430318: 0x3421d174  ori         $at, $at, 0xD174
    ctx->pc = 0x430318u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53620);
    // 0x43031c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43031cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430320: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x430320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x430324: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x430324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x430328: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x430328u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    // 0x43032c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x43032cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x430330: 0x26503d70  addiu       $s0, $s2, 0x3D70
    ctx->pc = 0x430330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 15728));
    // 0x430334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x430334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x430338: 0xc60c0048  lwc1        $f12, 0x48($s0)
    ctx->pc = 0x430338u;
    { uint32_t bits = FAST_READ32(0x943DB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x43033c: 0xc10f994  jal         func_43E650
    ctx->pc = 0x43033Cu;
    SET_GPR_U32(ctx, 31, 0x430344u);
    ctx->pc = 0x430340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43033Cu;
    // 0x430340: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E650u, 0x43033Cu, 0x430344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430344u;
label_430344:
    // 0x430344: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x430344u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x430348: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x430348u;
    SET_GPR_U32(ctx, 31, 0x430350u);
    ctx->pc = 0x43034Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430348u;
    // 0x43034c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x430348u, 0x430350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430350u;
label_430350:
    // 0x430350: 0xc601003c  lwc1        $f1, 0x3C($s0)
    ctx->pc = 0x430350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x430354: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x430354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430358: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x430358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x43035c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x43035cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430360: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x430360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x430364: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x430364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x430368: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x430368u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x43036c: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x43036Cu;
    {
        const bool branch_taken_0x43036c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x430370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43036Cu;
        // 0x430370: 0xe601003c  swc1        $f1, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43036c) {
            ctx->pc = 0x430448u;
            goto label_430448;
        }
    }
    ctx->pc = 0x430374u;
    // 0x430374: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x430374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x430378: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x430378u;
    {
        const bool branch_taken_0x430378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430378u;
        // 0x43037c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430378) {
            ctx->pc = 0x430390u;
            goto label_430390;
        }
    }
    ctx->pc = 0x430380u;
    // 0x430380: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x430380u;
    {
        const bool branch_taken_0x430380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x430380) {
            ctx->pc = 0x4303ACu;
            goto label_4303ac;
        }
    }
    ctx->pc = 0x430388u;
    // 0x430388: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x430388u;
    {
        const bool branch_taken_0x430388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430388) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430390u;
label_430390:
    // 0x430390: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x430390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x430394: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x430394u;
    {
        const bool branch_taken_0x430394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x430398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430394u;
        // 0x430398: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430394) {
            ctx->pc = 0x4304F0u;
            goto label_4304f0;
        }
    }
    ctx->pc = 0x43039Cu;
    // 0x43039c: 0x10620068  beq         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x43039Cu;
    {
        const bool branch_taken_0x43039c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x43039c) {
            ctx->pc = 0x430540u;
            goto label_430540;
        }
    }
    ctx->pc = 0x4303A4u;
    // 0x4303a4: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x4303A4u;
    {
        const bool branch_taken_0x4303a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4303a4) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x4303ACu;
label_4303ac:
    // 0x4303ac: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4303ACu;
    SET_GPR_U32(ctx, 31, 0x4303B4u);
    ctx->pc = 0x4303B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4303ACu;
    // 0x4303b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4303ACu, 0x4303B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4303B4u;
label_4303b4:
    // 0x4303b4: 0xc10c20e  jal         func_430838
    ctx->pc = 0x4303B4u;
    SET_GPR_U32(ctx, 31, 0x4303BCu);
    ctx->pc = 0x4303B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4303B4u;
    // 0x4303b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430838u, 0x4303B4u, 0x4303BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4303BCu;
label_4303bc:
    // 0x4303bc: 0xc600004c  lwc1        $f0, 0x4C($s0)
    ctx->pc = 0x4303bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4303c0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4303c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4303c4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4303c4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4303c8: 0xc6020044  lwc1        $f2, 0x44($s0)
    ctx->pc = 0x4303c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4303cc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4303ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4303d0: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x4303d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x4303d4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4303d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4303d8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x4303d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4303dc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4303dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4303e0: 0x0  nop
    ctx->pc = 0x4303e0u;
    // NOP
    // 0x4303e4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4303E4u;
    {
        const bool branch_taken_0x4303e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4303e4) {
            ctx->pc = 0x4303E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4303E4u;
            // 0x4303e8: 0xc601004c  lwc1        $f1, 0x4C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4303F8u;
            goto label_4303f8;
        }
    }
    ctx->pc = 0x4303ECu;
    // 0x4303ec: 0xc10bdda  jal         func_42F768
    ctx->pc = 0x4303ECu;
    SET_GPR_U32(ctx, 31, 0x4303F4u);
    ctx->pc = 0x4303F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4303ECu;
    // 0x4303f0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F768u, 0x4303ECu, 0x4303F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4303F4u;
label_4303f4:
    // 0x4303f4: 0xc601004c  lwc1        $f1, 0x4C($s0)
    ctx->pc = 0x4303f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4303f8:
    // 0x4303f8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4303f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4303fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4303fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430400: 0x0  nop
    ctx->pc = 0x430400u;
    // NOP
    // 0x430404: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x430404u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430408: 0x0  nop
    ctx->pc = 0x430408u;
    // NOP
    // 0x43040c: 0x45000063  bc1f        . + 4 + (0x63 << 2)
    ctx->pc = 0x43040Cu;
    {
        const bool branch_taken_0x43040c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x430410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43040Cu;
        // 0x430410: 0xc7815820  lwc1        $f1, 0x5820($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43040c) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430414u;
    // 0x430414: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x430414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430418: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x430418u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x43041c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x43041cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x430420: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x430420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x430424: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x430424u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x430428: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x430428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x43042c: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x43042cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x430430: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x430430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430434: 0x0  nop
    ctx->pc = 0x430434u;
    // NOP
    // 0x430438: 0x45000058  bc1f        . + 4 + (0x58 << 2)
    ctx->pc = 0x430438u;
    {
        const bool branch_taken_0x430438 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430438u;
        // 0x43043c: 0xe6000048  swc1        $f0, 0x48($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x430438) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430440u;
    // 0x430440: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x430440u;
    {
        const bool branch_taken_0x430440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x430444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430440u;
        // 0x430444: 0xae00005c  sw          $zero, 0x5C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430440) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430448u;
label_430448:
    // 0x430448: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x430448u;
    SET_GPR_U32(ctx, 31, 0x430450u);
    ctx->pc = 0x43044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430448u;
    // 0x43044c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x430448u, 0x430450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430450u;
label_430450:
    // 0x430450: 0xc10c20e  jal         func_430838
    ctx->pc = 0x430450u;
    SET_GPR_U32(ctx, 31, 0x430458u);
    ctx->pc = 0x430454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430450u;
    // 0x430454: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430838u, 0x430450u, 0x430458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430458u;
label_430458:
    // 0x430458: 0xc600004c  lwc1        $f0, 0x4C($s0)
    ctx->pc = 0x430458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43045c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x43045cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x430460: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x430460u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x430464: 0xc6020040  lwc1        $f2, 0x40($s0)
    ctx->pc = 0x430464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x430468: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x430468u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x43046c: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x43046cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x430470: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x430470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x430474: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x430474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430478: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x430478u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43047c: 0x0  nop
    ctx->pc = 0x43047cu;
    // NOP
    // 0x430480: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x430480u;
    {
        const bool branch_taken_0x430480 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x430484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430480u;
        // 0x430484: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430480) {
            ctx->pc = 0x4304E0u;
            goto label_4304e0;
        }
    }
    ctx->pc = 0x430488u;
    // 0x430488: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x430488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x43048c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43048cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x430490: 0xa2030062  sb          $v1, 0x62($s0)
    ctx->pc = 0x430490u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 98), (uint8_t)GPR_U32(ctx, 3));
    // 0x430494: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x430494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x430498: 0x24a5e310  addiu       $a1, $a1, -0x1CF0
    ctx->pc = 0x430498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959888));
    // 0x43049c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x43049cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4304a0: 0xc10f640  jal         func_43D900
    ctx->pc = 0x4304A0u;
    SET_GPR_U32(ctx, 31, 0x4304A8u);
    ctx->pc = 0x4304A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4304A0u;
    // 0x4304a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x4304A0u, 0x4304A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304A8u;
label_4304a8:
    // 0x4304a8: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x4304A8u;
    SET_GPR_U32(ctx, 31, 0x4304B0u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x4304A8u, 0x4304B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304B0u;
label_4304b0:
    // 0x4304b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4304b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4304b4: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4304B4u;
    {
        const bool branch_taken_0x4304b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4304b4) {
            ctx->pc = 0x4304CCu;
            goto label_4304cc;
        }
    }
    ctx->pc = 0x4304BCu;
    // 0x4304bc: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x4304BCu;
    SET_GPR_U32(ctx, 31, 0x4304C4u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x4304BCu, 0x4304C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304C4u;
label_4304c4:
    // 0x4304c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4304C4u;
    {
        const bool branch_taken_0x4304c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4304c4) {
            ctx->pc = 0x4304E0u;
            goto label_4304e0;
        }
    }
    ctx->pc = 0x4304CCu;
label_4304cc:
    // 0x4304cc: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x4304CCu;
    SET_GPR_U32(ctx, 31, 0x4304D4u);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x4304CCu, 0x4304D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304D4u;
label_4304d4:
    // 0x4304d4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4304d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4304d8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4304D8u;
    SET_GPR_U32(ctx, 31, 0x4304E0u);
    ctx->pc = 0x4304DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4304D8u;
    // 0x4304dc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4304D8u, 0x4304E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304E0u;
label_4304e0:
    // 0x4304e0: 0xc10be40  jal         func_42F900
    ctx->pc = 0x4304E0u;
    SET_GPR_U32(ctx, 31, 0x4304E8u);
    ctx->pc = 0x4304E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4304E0u;
    // 0x4304e4: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F900u, 0x4304E0u, 0x4304E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4304E8u;
label_4304e8:
    // 0x4304e8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x4304E8u;
    {
        const bool branch_taken_0x4304e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4304e8) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x4304F0u;
label_4304f0:
    // 0x4304f0: 0x8e443d70  lw          $a0, 0x3D70($s2)
    ctx->pc = 0x4304f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 15728)));
    // 0x4304f4: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4304F4u;
    {
        const bool branch_taken_0x4304f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4304f4) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x4304FCu;
    // 0x4304fc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x4304fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x430500: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x430500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x430504: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x430504u;
    {
        const bool branch_taken_0x430504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x430504) {
            ctx->pc = 0x430530u;
            goto label_430530;
        }
    }
    ctx->pc = 0x43050Cu;
    // 0x43050c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x43050cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430510: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x430510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x430514: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x430514u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x430518: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x430518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43051c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x43051cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x430520: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x430520u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430524: 0x0  nop
    ctx->pc = 0x430524u;
    // NOP
    // 0x430528: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x430528u;
    {
        const bool branch_taken_0x430528 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x430528) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430530u;
label_430530:
    // 0x430530: 0xc10bf06  jal         func_42FC18
    ctx->pc = 0x430530u;
    SET_GPR_U32(ctx, 31, 0x430538u);
    ctx->pc = 0x42FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42FC18u, 0x430530u, 0x430538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430538u;
label_430538:
    // 0x430538: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x430538u;
    {
        const bool branch_taken_0x430538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430538u;
        // 0x43053c: 0xae403d70  sw          $zero, 0x3D70($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 15728), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430538) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430540u;
label_430540:
    // 0x430540: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x430540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x430544: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x430544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430548: 0x0  nop
    ctx->pc = 0x430548u;
    // NOP
    // 0x43054c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x43054cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430550: 0x0  nop
    ctx->pc = 0x430550u;
    // NOP
    // 0x430554: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x430554u;
    {
        const bool branch_taken_0x430554 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x430554) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x43055Cu;
    // 0x43055c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x43055cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x430560: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x430560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x430564: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x430564u;
    SET_GPR_U32(ctx, 31, 0x43056Cu);
    ctx->pc = 0x430568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430564u;
    // 0x430568: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x430564u, 0x43056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43056Cu;
label_43056c:
    // 0x43056c: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x43056Cu;
    SET_GPR_U32(ctx, 31, 0x430574u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x43056Cu, 0x430574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430574u;
label_430574:
    // 0x430574: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x430574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x430578: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x430578u;
    {
        const bool branch_taken_0x430578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x430578) {
            ctx->pc = 0x430590u;
            goto label_430590;
        }
    }
    ctx->pc = 0x430580u;
    // 0x430580: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x430580u;
    SET_GPR_U32(ctx, 31, 0x430588u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x430580u, 0x430588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430588u;
label_430588:
    // 0x430588: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x430588u;
    {
        const bool branch_taken_0x430588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430588) {
            ctx->pc = 0x43059Cu;
            goto label_43059c;
        }
    }
    ctx->pc = 0x430590u;
label_430590:
    // 0x430590: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x430590u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430594: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x430594u;
    SET_GPR_U32(ctx, 31, 0x43059Cu);
    ctx->pc = 0x430598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430594u;
    // 0x430598: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x430594u, 0x43059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43059Cu;
label_43059c:
    // 0x43059c: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x43059Cu;
    SET_GPR_U32(ctx, 31, 0x4305A4u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x43059Cu, 0x4305A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4305A4u;
label_4305a4:
    // 0x4305a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4305a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4305a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4305a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4305ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4305acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4305b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4305b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4305b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4305B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4305B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4305B4u;
        // 0x4305b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4305B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4305BCu;
}
