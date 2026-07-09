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

// Function: sub_0052E548
// Address: 0x52e548 - 0x52e840
void sub_0052E548_0x52e548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052E548_0x52e548");
#endif

    switch (ctx->pc) {
        case 0x52e570u: goto label_52e570;
        case 0x52e580u: goto label_52e580;
        case 0x52e590u: goto label_52e590;
        case 0x52e5e0u: goto label_52e5e0;
        case 0x52e650u: goto label_52e650;
        case 0x52e670u: goto label_52e670;
        case 0x52e698u: goto label_52e698;
        case 0x52e6c0u: goto label_52e6c0;
        case 0x52e6d0u: goto label_52e6d0;
        case 0x52e6fcu: goto label_52e6fc;
        case 0x52e72cu: goto label_52e72c;
        case 0x52e738u: goto label_52e738;
        case 0x52e75cu: goto label_52e75c;
        case 0x52e770u: goto label_52e770;
        case 0x52e77cu: goto label_52e77c;
        case 0x52e784u: goto label_52e784;
        case 0x52e798u: goto label_52e798;
        case 0x52e7e4u: goto label_52e7e4;
        case 0x52e7f8u: goto label_52e7f8;
        case 0x52e808u: goto label_52e808;
        case 0x52e81cu: goto label_52e81c;
        default: break;
    }

    ctx->pc = 0x52e548u;

    // 0x52e548: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x52e548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x52e54c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x52e54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x52e550: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x52e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x52e554: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x52e554u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e558: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x52e558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x52e55c: 0x267200f8  addiu       $s2, $s3, 0xF8
    ctx->pc = 0x52e55cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x52e560: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x52e560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x52e564: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x52e564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x52e568: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52E568u;
    SET_GPR_U32(ctx, 31, 0x52E570u);
    ctx->pc = 0x52E56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E568u;
    // 0x52e56c: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52E568u, 0x52E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E570u;
label_52e570:
    // 0x52e570: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52E570u;
    {
        const bool branch_taken_0x52e570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E570u;
        // 0x52e574: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e570) {
            ctx->pc = 0x52E598u;
            goto label_52e598;
        }
    }
    ctx->pc = 0x52E578u;
    // 0x52e578: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52E578u;
    SET_GPR_U32(ctx, 31, 0x52E580u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52E578u, 0x52E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E580u;
label_52e580:
    // 0x52e580: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x52e580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e584: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52e584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e588: 0xc14750a  jal         func_51D428
    ctx->pc = 0x52E588u;
    SET_GPR_U32(ctx, 31, 0x52E590u);
    ctx->pc = 0x52E58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E588u;
    // 0x52e58c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x52E588u, 0x52E590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E590u;
label_52e590:
    // 0x52e590: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52E590u;
    {
        const bool branch_taken_0x52e590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E590u;
        // 0x52e594: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e590) {
            ctx->pc = 0x52E5B0u;
            goto label_52e5b0;
        }
    }
    ctx->pc = 0x52E598u;
label_52e598:
    // 0x52e598: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52e598u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e59c: 0x0  nop
    ctx->pc = 0x52e59cu;
    // NOP
    // 0x52e5a0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x52e5a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x52e5a4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x52e5a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x52e5a8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x52e5a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x52e5ac: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x52e5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_52e5b0:
    // 0x52e5b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x52e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x52e5b4: 0x10620099  beq         $v1, $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x52E5B4u;
    {
        const bool branch_taken_0x52e5b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E5B4u;
        // 0x52e5b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e5b4) {
            ctx->pc = 0x52E81Cu;
            goto label_52e81c;
        }
    }
    ctx->pc = 0x52E5BCu;
    // 0x52e5bc: 0x14710042  bne         $v1, $s1, . + 4 + (0x42 << 2)
    ctx->pc = 0x52E5BCu;
    {
        const bool branch_taken_0x52e5bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x52E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E5BCu;
        // 0x52e5c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e5bc) {
            ctx->pc = 0x52E6C8u;
            goto label_52e6c8;
        }
    }
    ctx->pc = 0x52E5C4u;
    // 0x52e5c4: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x52e5c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x52e5c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e5c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e5cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52e5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e5d0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x52e5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x52e5d4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x52e5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52e5d8: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52E5D8u;
    SET_GPR_U32(ctx, 31, 0x52E5E0u);
    ctx->pc = 0x52E5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E5D8u;
    // 0x52e5dc: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52E5D8u, 0x52E5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E5E0u;
label_52e5e0:
    // 0x52e5e0: 0xc6410030  lwc1        $f1, 0x30($s2)
    ctx->pc = 0x52e5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e5e4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x52e5e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52e5e8: 0x0  nop
    ctx->pc = 0x52e5e8u;
    // NOP
    // 0x52e5ec: 0x0  nop
    ctx->pc = 0x52e5ecu;
    // NOP
    // 0x52e5f0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x52e5f0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x52e5f4: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x52e5f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e5f8: 0x0  nop
    ctx->pc = 0x52e5f8u;
    // NOP
    // 0x52e5fc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x52E5FCu;
    {
        const bool branch_taken_0x52e5fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x52e5fc) {
            ctx->pc = 0x52E600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52E5FCu;
            // 0x52e600: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52E604u;
            goto label_52e604;
        }
    }
    ctx->pc = 0x52E604u;
label_52e604:
    // 0x52e604: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52e604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52e608: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52e608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52e60c: 0x0  nop
    ctx->pc = 0x52e60cu;
    // NOP
    // 0x52e610: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x52e610u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x52e614: 0x460c1036  c.le.s      $f2, $f12
    ctx->pc = 0x52e614u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e618: 0x0  nop
    ctx->pc = 0x52e618u;
    // NOP
    // 0x52e61c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x52E61Cu;
    {
        const bool branch_taken_0x52e61c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E61Cu;
        // 0x52e620: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e61c) {
            ctx->pc = 0x52E62Cu;
            goto label_52e62c;
        }
    }
    ctx->pc = 0x52E624u;
    // 0x52e624: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52E624u;
    {
        const bool branch_taken_0x52e624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E624u;
        // 0x52e628: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e624) {
            ctx->pc = 0x52E630u;
            goto label_52e630;
        }
    }
    ctx->pc = 0x52E62Cu;
label_52e62c:
    // 0x52e62c: 0x46001506  mov.s       $f20, $f2
    ctx->pc = 0x52e62cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[2]);
label_52e630:
    // 0x52e630: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52e630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52e634: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52e634u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52e638: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x52e638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52e63c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52e63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e640: 0x26460014  addiu       $a2, $s2, 0x14
    ctx->pc = 0x52e640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x52e644: 0x24a500e0  addiu       $a1, $a1, 0xE0
    ctx->pc = 0x52e644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 224));
    // 0x52e648: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52E648u;
    SET_GPR_U32(ctx, 31, 0x52E650u);
    ctx->pc = 0x52E64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E648u;
    // 0x52e64c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52E648u, 0x52E650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E650u;
label_52e650:
    // 0x52e650: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52e650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52e654: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52e654u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52e658: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x52e658u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52e65c: 0x26460020  addiu       $a2, $s2, 0x20
    ctx->pc = 0x52e65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x52e660: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52e660u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52e664: 0x24a500ec  addiu       $a1, $a1, 0xEC
    ctx->pc = 0x52e664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 236));
    // 0x52e668: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52E668u;
    SET_GPR_U32(ctx, 31, 0x52E670u);
    ctx->pc = 0x52E66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E668u;
    // 0x52e66c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52E668u, 0x52E670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E670u;
label_52e670:
    // 0x52e670: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x52e670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e674: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52e674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e678: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x52e678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x52e67c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52e67cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52e680: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e684: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x52e684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52e688: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x52e688u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x52e68c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x52e68cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x52e690: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52E690u;
    SET_GPR_U32(ctx, 31, 0x52E698u);
    ctx->pc = 0x52E694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E690u;
    // 0x52e694: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52E690u, 0x52E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E698u;
label_52e698:
    // 0x52e698: 0x8e6200a0  lw          $v0, 0xA0($s3)
    ctx->pc = 0x52e698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x52e69c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x52e69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52e6a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x52e6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x52e6a4: 0x8cc62740  lw          $a2, 0x2740($a2)
    ctx->pc = 0x52e6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912740u));
    // 0x52e6a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e6ac: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x52e6acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52e6b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52e6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e6b4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x52e6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x52e6b8: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52E6B8u;
    SET_GPR_U32(ctx, 31, 0x52E6C0u);
    ctx->pc = 0x52E6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E6B8u;
    // 0x52e6bc: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52E6B8u, 0x52E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E6C0u;
label_52e6c0:
    // 0x52e6c0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x52E6C0u;
    {
        const bool branch_taken_0x52e6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E6C0u;
        // 0x52e6c4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e6c0) {
            ctx->pc = 0x52E820u;
            goto label_52e820;
        }
    }
    ctx->pc = 0x52E6C8u;
label_52e6c8:
    // 0x52e6c8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x52E6C8u;
    SET_GPR_U32(ctx, 31, 0x52E6D0u);
    ctx->pc = 0x52E6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E6C8u;
    // 0x52e6cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x52E6C8u, 0x52E6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E6D0u;
label_52e6d0:
    // 0x52e6d0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x52e6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x52e6d4: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x52E6D4u;
    {
        const bool branch_taken_0x52e6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E6D4u;
        // 0x52e6d8: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e6d4) {
            ctx->pc = 0x52E768u;
            goto label_52e768;
        }
    }
    ctx->pc = 0x52E6DCu;
    // 0x52e6dc: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x52e6dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x52e6e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e6e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e6e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52e6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e6e8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x52e6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x52e6ec: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x52e6ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x52e6f0: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x52e6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x52e6f4: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x52E6F4u;
    SET_GPR_U32(ctx, 31, 0x52E6FCu);
    ctx->pc = 0x52E6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E6F4u;
    // 0x52e6f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x52E6F4u, 0x52E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E6FCu;
label_52e6fc:
    // 0x52e6fc: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x52e6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e700: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e704: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x52e704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52e708: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x52e708u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x52e70c: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x52e70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52e710: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x52e710u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x52e714: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x52e714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x52e718: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52e718u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52e71c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x52e71cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x52e720: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x52e720u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x52e724: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52E724u;
    SET_GPR_U32(ctx, 31, 0x52E72Cu);
    ctx->pc = 0x52E728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E724u;
    // 0x52e728: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52E724u, 0x52E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E72Cu;
label_52e72c:
    // 0x52e72c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e730: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52E730u;
    SET_GPR_U32(ctx, 31, 0x52E738u);
    ctx->pc = 0x52E734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E730u;
    // 0x52e734: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52E730u, 0x52E738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E738u;
label_52e738:
    // 0x52e738: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x52e738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52e73c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52e73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e740: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x52e740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e744: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x52e744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52e748: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x52e748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52e74c: 0xe6420014  swc1        $f2, 0x14($s2)
    ctx->pc = 0x52e74cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x52e750: 0xe6410018  swc1        $f1, 0x18($s2)
    ctx->pc = 0x52e750u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x52e754: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52E754u;
    SET_GPR_U32(ctx, 31, 0x52E75Cu);
    ctx->pc = 0x52E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E754u;
    // 0x52e758: 0xe640001c  swc1        $f0, 0x1C($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52E754u, 0x52E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E75Cu;
label_52e75c:
    // 0x52e75c: 0xae510004  sw          $s1, 0x4($s2)
    ctx->pc = 0x52e75cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    // 0x52e760: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x52E760u;
    {
        const bool branch_taken_0x52e760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E760u;
        // 0x52e764: 0xe6400030  swc1        $f0, 0x30($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e760) {
            ctx->pc = 0x52E81Cu;
            goto label_52e81c;
        }
    }
    ctx->pc = 0x52E768u;
label_52e768:
    // 0x52e768: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x52E768u;
    SET_GPR_U32(ctx, 31, 0x52E770u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x52E768u, 0x52E770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E770u;
label_52e770:
    // 0x52e770: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52e770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e774: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x52E774u;
    SET_GPR_U32(ctx, 31, 0x52E77Cu);
    ctx->pc = 0x52E778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E774u;
    // 0x52e778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x52E774u, 0x52E77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E77Cu;
label_52e77c:
    // 0x52e77c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52E77Cu;
    SET_GPR_U32(ctx, 31, 0x52E784u);
    ctx->pc = 0x52E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E77Cu;
    // 0x52e780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52E77Cu, 0x52E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E784u;
label_52e784:
    // 0x52e784: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x52e784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52e788: 0x54430025  bnel        $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x52E788u;
    {
        const bool branch_taken_0x52e788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52e788) {
            ctx->pc = 0x52E78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52E788u;
            // 0x52e78c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52E820u;
            goto label_52e820;
        }
    }
    ctx->pc = 0x52E790u;
    // 0x52e790: 0xc147480  jal         func_51D200
    ctx->pc = 0x52E790u;
    SET_GPR_U32(ctx, 31, 0x52E798u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x52E790u, 0x52E798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E798u;
label_52e798:
    // 0x52e798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52e798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e79c: 0x92030bfc  lbu         $v1, 0xBFC($s0)
    ctx->pc = 0x52e79cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3068)));
    // 0x52e7a0: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x52e7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x52e7a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52E7A4u;
    {
        const bool branch_taken_0x52e7a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E7A4u;
        // 0x52e7a8: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e7a4) {
            ctx->pc = 0x52E7B4u;
            goto label_52e7b4;
        }
    }
    ctx->pc = 0x52E7ACu;
    // 0x52e7ac: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x52E7ACu;
    {
        const bool branch_taken_0x52e7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x52e7ac) {
            ctx->pc = 0x52E800u;
            goto label_52e800;
        }
    }
    ctx->pc = 0x52E7B4u;
label_52e7b4:
    // 0x52e7b4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x52E7B4u;
    {
        const bool branch_taken_0x52e7b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E7B4u;
        // 0x52e7b8: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e7b4) {
            ctx->pc = 0x52E81Cu;
            goto label_52e81c;
        }
    }
    ctx->pc = 0x52E7BCu;
    // 0x52e7bc: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x52e7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x52e7c0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x52e7c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52e7c4: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x52E7C4u;
    {
        const bool branch_taken_0x52e7c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x52E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E7C4u;
        // 0x52e7c8: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e7c4) {
            ctx->pc = 0x52E81Cu;
            goto label_52e81c;
        }
    }
    ctx->pc = 0x52E7CCu;
    // 0x52e7cc: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x52E7CCu;
    {
        const bool branch_taken_0x52e7cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x52E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E7CCu;
        // 0x52e7d0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e7cc) {
            ctx->pc = 0x52E81Cu;
            goto label_52e81c;
        }
    }
    ctx->pc = 0x52E7D4u;
    // 0x52e7d4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x52E7D4u;
    {
        const bool branch_taken_0x52e7d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x52E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E7D4u;
        // 0x52e7d8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e7d4) {
            ctx->pc = 0x52E820u;
            goto label_52e820;
        }
    }
    ctx->pc = 0x52E7DCu;
    // 0x52e7dc: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52E7DCu;
    SET_GPR_U32(ctx, 31, 0x52E7E4u);
    ctx->pc = 0x52E7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E7DCu;
    // 0x52e7e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52E7DCu, 0x52E7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E7E4u;
label_52e7e4:
    // 0x52e7e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e7e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52e7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e7ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52e7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e7f0: 0xc148bb8  jal         func_522EE0
    ctx->pc = 0x52E7F0u;
    SET_GPR_U32(ctx, 31, 0x52E7F8u);
    ctx->pc = 0x52E7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E7F0u;
    // 0x52e7f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522EE0u, 0x52E7F0u, 0x52E7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E7F8u;
label_52e7f8:
    // 0x52e7f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x52E7F8u;
    {
        const bool branch_taken_0x52e7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E7F8u;
        // 0x52e7fc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e7f8) {
            ctx->pc = 0x52E820u;
            goto label_52e820;
        }
    }
    ctx->pc = 0x52E800u;
label_52e800:
    // 0x52e800: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52E800u;
    SET_GPR_U32(ctx, 31, 0x52E808u);
    ctx->pc = 0x52E804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E800u;
    // 0x52e804: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52E800u, 0x52E808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E808u;
label_52e808:
    // 0x52e808: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e80c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52e80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e810: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52e810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e814: 0xc148bb8  jal         func_522EE0
    ctx->pc = 0x52E814u;
    SET_GPR_U32(ctx, 31, 0x52E81Cu);
    ctx->pc = 0x52E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E814u;
    // 0x52e818: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522EE0u, 0x52E814u, 0x52E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E81Cu;
label_52e81c:
    // 0x52e81c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x52e81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_52e820:
    // 0x52e820: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x52e820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52e824: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x52e824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52e828: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x52e828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52e82c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x52e82cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52e830: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x52e830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52e834: 0x3e00008  jr          $ra
    ctx->pc = 0x52E834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E834u;
        // 0x52e838: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52E834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52E83Cu;
    // 0x52e83c: 0x0  nop
    ctx->pc = 0x52e83cu;
    // NOP
}
