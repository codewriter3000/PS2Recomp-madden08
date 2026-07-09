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

// Function: sub_00761380
// Address: 0x761380 - 0x761548
void sub_00761380_0x761380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00761380_0x761380");
#endif

    switch (ctx->pc) {
        case 0x7613bcu: goto label_7613bc;
        case 0x7613c4u: goto label_7613c4;
        case 0x7613d4u: goto label_7613d4;
        case 0x7613e8u: goto label_7613e8;
        case 0x761428u: goto label_761428;
        case 0x761474u: goto label_761474;
        case 0x76151cu: goto label_76151c;
        default: break;
    }

    ctx->pc = 0x761380u;

    // 0x761380: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x761380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x761384: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x761384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x761388: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x761388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x76138c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76138cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761390: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x761390u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x761394: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x761394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761398: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x761398u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x76139c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x76139cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x7613a0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7613a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7613a4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7613a4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7613a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7613a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7613ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7613acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7613b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7613b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7613b4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7613B4u;
    SET_GPR_U32(ctx, 31, 0x7613BCu);
    ctx->pc = 0x7613B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7613B4u;
    // 0x7613b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7613B4u, 0x7613BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7613BCu;
label_7613bc:
    // 0x7613bc: 0xc1f129c  jal         func_7C4A70
    ctx->pc = 0x7613BCu;
    SET_GPR_U32(ctx, 31, 0x7613C4u);
    ctx->pc = 0x7C4A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4A70u, 0x7613BCu, 0x7613C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7613C4u;
label_7613c4:
    // 0x7613c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7613c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7613c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7613c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7613cc: 0xc1d84ce  jal         func_761338
    ctx->pc = 0x7613CCu;
    SET_GPR_U32(ctx, 31, 0x7613D4u);
    ctx->pc = 0x7613D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7613CCu;
    // 0x7613d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x761338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761338u, 0x7613CCu, 0x7613D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7613D4u;
label_7613d4:
    // 0x7613d4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7613d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7613d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7613d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7613dc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7613dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7613e0: 0xc1d84ce  jal         func_761338
    ctx->pc = 0x7613E0u;
    SET_GPR_U32(ctx, 31, 0x7613E8u);
    ctx->pc = 0x7613E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7613E0u;
    // 0x7613e4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x761338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761338u, 0x7613E0u, 0x7613E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7613E8u;
label_7613e8:
    // 0x7613e8: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x7613e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x7613ec: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x7613ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x7613f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7613f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7613f4: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x7613f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7613f8: 0x3c01c61c  lui         $at, 0xC61C
    ctx->pc = 0x7613f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50716 << 16));
    // 0x7613fc: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x7613fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x761400: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x761400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x761404: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x761404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x761408: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x761408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x76140c: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x76140cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x761410: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x761410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x761414: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x761414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x761418: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x761418u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x76141c: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x76141cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x761420: 0x32420004  andi        $v0, $s2, 0x4
    ctx->pc = 0x761420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4);
    // 0x761424: 0x0  nop
    ctx->pc = 0x761424u;
    // NOP
label_761428:
    // 0x761428: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x761428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76142c: 0x3a2200a  movz        $a0, $sp, $v0
    ctx->pc = 0x76142cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 29));
    // 0x761430: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x761430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x761434: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x761434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x761438: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x761438u;
    {
        const bool branch_taken_0x761438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x76143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761438u;
        // 0x76143c: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x761438) {
            ctx->pc = 0x761448u;
            goto label_761448;
        }
    }
    ctx->pc = 0x761440u;
    // 0x761440: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x761440u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x761444: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x761444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_761448:
    // 0x761448: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x761448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76144c: 0x32420002  andi        $v0, $s2, 0x2
    ctx->pc = 0x76144cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
    // 0x761450: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x761450u;
    {
        const bool branch_taken_0x761450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x761454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761450u;
        // 0x761454: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x761450) {
            ctx->pc = 0x761460u;
            goto label_761460;
        }
    }
    ctx->pc = 0x761458u;
    // 0x761458: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x761458u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x76145c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x76145cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_761460:
    // 0x761460: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x761460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x761464: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x761464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761468: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x761468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76146c: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x76146Cu;
    SET_GPR_U32(ctx, 31, 0x761474u);
    ctx->pc = 0x761470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76146Cu;
    // 0x761470: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x76146Cu, 0x761474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761474u;
label_761474:
    // 0x761474: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x761474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x761478: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x761478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76147c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x76147cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x761480: 0x0  nop
    ctx->pc = 0x761480u;
    // NOP
    // 0x761484: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x761484u;
    {
        const bool branch_taken_0x761484 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x761484) {
            ctx->pc = 0x761488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x761484u;
            // 0x761488: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x76148Cu;
            goto label_76148c;
        }
    }
    ctx->pc = 0x76148Cu;
label_76148c:
    // 0x76148c: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x76148cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x761490: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x761490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x761494: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x761494u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x761498: 0x0  nop
    ctx->pc = 0x761498u;
    // NOP
    // 0x76149c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x76149Cu;
    {
        const bool branch_taken_0x76149c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x76149c) {
            ctx->pc = 0x7614A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76149Cu;
            // 0x7614a0: 0xe6210018  swc1        $f1, 0x18($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7614A4u;
            goto label_7614a4;
        }
    }
    ctx->pc = 0x7614A4u;
label_7614a4:
    // 0x7614a4: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x7614a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7614a8: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x7614a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7614ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7614acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7614b0: 0x0  nop
    ctx->pc = 0x7614b0u;
    // NOP
    // 0x7614b4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7614B4u;
    {
        const bool branch_taken_0x7614b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7614b4) {
            ctx->pc = 0x7614B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7614B4u;
            // 0x7614b8: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7614BCu;
            goto label_7614bc;
        }
    }
    ctx->pc = 0x7614BCu;
label_7614bc:
    // 0x7614bc: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x7614bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7614c0: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x7614c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7614c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7614c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7614c8: 0x0  nop
    ctx->pc = 0x7614c8u;
    // NOP
    // 0x7614cc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7614CCu;
    {
        const bool branch_taken_0x7614cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7614cc) {
            ctx->pc = 0x7614D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7614CCu;
            // 0x7614d0: 0xe6210014  swc1        $f1, 0x14($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7614D4u;
            goto label_7614d4;
        }
    }
    ctx->pc = 0x7614D4u;
label_7614d4:
    // 0x7614d4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x7614d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7614d8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x7614d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7614dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7614dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7614e0: 0x0  nop
    ctx->pc = 0x7614e0u;
    // NOP
    // 0x7614e4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7614E4u;
    {
        const bool branch_taken_0x7614e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7614e4) {
            ctx->pc = 0x7614E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7614E4u;
            // 0x7614e8: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7614ECu;
            goto label_7614ec;
        }
    }
    ctx->pc = 0x7614ECu;
label_7614ec:
    // 0x7614ec: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x7614ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7614f0: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x7614f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7614f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7614f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7614f8: 0x0  nop
    ctx->pc = 0x7614f8u;
    // NOP
    // 0x7614fc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7614FCu;
    {
        const bool branch_taken_0x7614fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7614fc) {
            ctx->pc = 0x761500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7614FCu;
            // 0x761500: 0xe6210010  swc1        $f1, 0x10($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x761504u;
            goto label_761504;
        }
    }
    ctx->pc = 0x761504u;
label_761504:
    // 0x761504: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x761504u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x761508: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x761508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x76150c: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x76150Cu;
    {
        const bool branch_taken_0x76150c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x761510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76150Cu;
        // 0x761510: 0x32420004  andi        $v0, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76150c) {
            ctx->pc = 0x761428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_761428;
        }
    }
    ctx->pc = 0x761514u;
    // 0x761514: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x761514u;
    SET_GPR_U32(ctx, 31, 0x76151Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x761514u, 0x76151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76151Cu;
label_76151c:
    // 0x76151c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x76151cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x761520: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x761520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x761524: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x761524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x761528: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x761528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76152c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x76152cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x761530: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x761530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x761534: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x761534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x761538: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x761538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76153c: 0x3e00008  jr          $ra
    ctx->pc = 0x76153Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x761540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76153Cu;
        // 0x761540: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76153Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x761544u;
    // 0x761544: 0x0  nop
    ctx->pc = 0x761544u;
    // NOP
}
