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

// Function: FUN_0052e840
// Address: 0x52e840 - 0x52eb10
void FUN_0052e840_0x52e840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052e840_0x52e840");
#endif

    switch (ctx->pc) {
        case 0x52e86cu: goto label_52e86c;
        case 0x52e87cu: goto label_52e87c;
        case 0x52e88cu: goto label_52e88c;
        case 0x52e8dcu: goto label_52e8dc;
        case 0x52e94cu: goto label_52e94c;
        case 0x52e964u: goto label_52e964;
        case 0x52e980u: goto label_52e980;
        case 0x52e990u: goto label_52e990;
        case 0x52e9a0u: goto label_52e9a0;
        case 0x52e9ccu: goto label_52e9cc;
        case 0x52e9fcu: goto label_52e9fc;
        case 0x52ea08u: goto label_52ea08;
        case 0x52ea2cu: goto label_52ea2c;
        case 0x52ea40u: goto label_52ea40;
        case 0x52ea4cu: goto label_52ea4c;
        case 0x52ea54u: goto label_52ea54;
        case 0x52ea68u: goto label_52ea68;
        case 0x52eab4u: goto label_52eab4;
        case 0x52eac8u: goto label_52eac8;
        case 0x52ead8u: goto label_52ead8;
        case 0x52eaecu: goto label_52eaec;
        default: break;
    }

    ctx->pc = 0x52e840u;

    // 0x52e840: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x52e840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x52e844: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x52e844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x52e848: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x52e848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x52e84c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x52e84cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e850: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x52e850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x52e854: 0x269300f8  addiu       $s3, $s4, 0xF8
    ctx->pc = 0x52e854u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 248));
    // 0x52e858: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x52e858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x52e85c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x52e85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x52e860: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x52e860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x52e864: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52E864u;
    SET_GPR_U32(ctx, 31, 0x52E86Cu);
    ctx->pc = 0x52E868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E864u;
    // 0x52e868: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52E864u, 0x52E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E86Cu;
label_52e86c:
    // 0x52e86c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52E86Cu;
    {
        const bool branch_taken_0x52e86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E86Cu;
        // 0x52e870: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e86c) {
            ctx->pc = 0x52E894u;
            goto label_52e894;
        }
    }
    ctx->pc = 0x52E874u;
    // 0x52e874: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52E874u;
    SET_GPR_U32(ctx, 31, 0x52E87Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52E874u, 0x52E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E87Cu;
label_52e87c:
    // 0x52e87c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x52e87cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e880: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52e880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e884: 0xc14750a  jal         func_51D428
    ctx->pc = 0x52E884u;
    SET_GPR_U32(ctx, 31, 0x52E88Cu);
    ctx->pc = 0x52E888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E884u;
    // 0x52e888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x52E884u, 0x52E88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E88Cu;
label_52e88c:
    // 0x52e88c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52E88Cu;
    {
        const bool branch_taken_0x52e88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E88Cu;
        // 0x52e890: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e88c) {
            ctx->pc = 0x52E8ACu;
            goto label_52e8ac;
        }
    }
    ctx->pc = 0x52E894u;
label_52e894:
    // 0x52e894: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52e894u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e898: 0x0  nop
    ctx->pc = 0x52e898u;
    // NOP
    // 0x52e89c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x52e89cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x52e8a0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x52e8a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x52e8a4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x52e8a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x52e8a8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x52e8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_52e8ac:
    // 0x52e8ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x52e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x52e8b0: 0x1062008e  beq         $v1, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x52E8B0u;
    {
        const bool branch_taken_0x52e8b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E8B0u;
        // 0x52e8b4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e8b0) {
            ctx->pc = 0x52EAECu;
            goto label_52eaec;
        }
    }
    ctx->pc = 0x52E8B8u;
    // 0x52e8b8: 0x14710037  bne         $v1, $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x52E8B8u;
    {
        const bool branch_taken_0x52e8b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x52E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E8B8u;
        // 0x52e8bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e8b8) {
            ctx->pc = 0x52E998u;
            goto label_52e998;
        }
    }
    ctx->pc = 0x52E8C0u;
    // 0x52e8c0: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x52e8c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x52e8c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e8c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e8c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52e8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e8cc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x52e8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x52e8d0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x52e8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52e8d4: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52E8D4u;
    SET_GPR_U32(ctx, 31, 0x52E8DCu);
    ctx->pc = 0x52E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E8D4u;
    // 0x52e8d8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52E8D4u, 0x52E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E8DCu;
label_52e8dc:
    // 0x52e8dc: 0xc6610030  lwc1        $f1, 0x30($s3)
    ctx->pc = 0x52e8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e8e0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x52e8e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52e8e4: 0x0  nop
    ctx->pc = 0x52e8e4u;
    // NOP
    // 0x52e8e8: 0x0  nop
    ctx->pc = 0x52e8e8u;
    // NOP
    // 0x52e8ec: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x52e8ecu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x52e8f0: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x52e8f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e8f4: 0x0  nop
    ctx->pc = 0x52e8f4u;
    // NOP
    // 0x52e8f8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x52E8F8u;
    {
        const bool branch_taken_0x52e8f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x52e8f8) {
            ctx->pc = 0x52E8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52E8F8u;
            // 0x52e8fc: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52E900u;
            goto label_52e900;
        }
    }
    ctx->pc = 0x52E900u;
label_52e900:
    // 0x52e900: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52e900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52e904: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52e904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52e908: 0x0  nop
    ctx->pc = 0x52e908u;
    // NOP
    // 0x52e90c: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x52e90cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x52e910: 0x460c1036  c.le.s      $f2, $f12
    ctx->pc = 0x52e910u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e914: 0x0  nop
    ctx->pc = 0x52e914u;
    // NOP
    // 0x52e918: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x52E918u;
    {
        const bool branch_taken_0x52e918 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E918u;
        // 0x52e91c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e918) {
            ctx->pc = 0x52E928u;
            goto label_52e928;
        }
    }
    ctx->pc = 0x52E920u;
    // 0x52e920: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52E920u;
    {
        const bool branch_taken_0x52e920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E920u;
        // 0x52e924: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e920) {
            ctx->pc = 0x52E92Cu;
            goto label_52e92c;
        }
    }
    ctx->pc = 0x52E928u;
label_52e928:
    // 0x52e928: 0x46001506  mov.s       $f20, $f2
    ctx->pc = 0x52e928u;
    ctx->f[20] = FPU_MOV_S(ctx->f[2]);
label_52e92c:
    // 0x52e92c: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x52e92cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x52e930: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x52e930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52e934: 0x2610c10c  addiu       $s0, $s0, -0x3EF4
    ctx->pc = 0x52e934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951180));
    // 0x52e938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52e938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e93c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52e93cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e940: 0x26660014  addiu       $a2, $s3, 0x14
    ctx->pc = 0x52e940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x52e944: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52E944u;
    SET_GPR_U32(ctx, 31, 0x52E94Cu);
    ctx->pc = 0x52E948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E944u;
    // 0x52e948: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52E944u, 0x52E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E94Cu;
label_52e94c:
    // 0x52e94c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x52e94cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52e950: 0x26660020  addiu       $a2, $s3, 0x20
    ctx->pc = 0x52e950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x52e954: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52e954u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52e958: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52e958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e95c: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52E95Cu;
    SET_GPR_U32(ctx, 31, 0x52E964u);
    ctx->pc = 0x52E960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E95Cu;
    // 0x52e960: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52E95Cu, 0x52E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E964u;
label_52e964:
    // 0x52e964: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x52e964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52e968: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52e968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e96c: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x52e96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e970: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x52e970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e974: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x52e974u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x52e978: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52E978u;
    SET_GPR_U32(ctx, 31, 0x52E980u);
    ctx->pc = 0x52E97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E978u;
    // 0x52e97c: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52E978u, 0x52E980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E980u;
label_52e980:
    // 0x52e980: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x52e980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x52e984: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x52e984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e988: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52E988u;
    SET_GPR_U32(ctx, 31, 0x52E990u);
    ctx->pc = 0x52E98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E988u;
    // 0x52e98c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52E988u, 0x52E990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E990u;
label_52e990:
    // 0x52e990: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x52E990u;
    {
        const bool branch_taken_0x52e990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E990u;
        // 0x52e994: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e990) {
            ctx->pc = 0x52EAF0u;
            goto label_52eaf0;
        }
    }
    ctx->pc = 0x52E998u;
label_52e998:
    // 0x52e998: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x52E998u;
    SET_GPR_U32(ctx, 31, 0x52E9A0u);
    ctx->pc = 0x52E99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E998u;
    // 0x52e99c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x52E998u, 0x52E9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E9A0u;
label_52e9a0:
    // 0x52e9a0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x52e9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x52e9a4: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x52E9A4u;
    {
        const bool branch_taken_0x52e9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E9A4u;
        // 0x52e9a8: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e9a4) {
            ctx->pc = 0x52EA38u;
            goto label_52ea38;
        }
    }
    ctx->pc = 0x52E9ACu;
    // 0x52e9ac: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x52e9acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x52e9b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e9b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e9b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52e9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e9b8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x52e9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x52e9bc: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x52e9bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x52e9c0: 0x26660008  addiu       $a2, $s3, 0x8
    ctx->pc = 0x52e9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x52e9c4: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x52E9C4u;
    SET_GPR_U32(ctx, 31, 0x52E9CCu);
    ctx->pc = 0x52E9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E9C4u;
    // 0x52e9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x52E9C4u, 0x52E9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E9CCu;
label_52e9cc:
    // 0x52e9cc: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x52e9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e9d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x52e9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e9d4: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x52e9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52e9d8: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x52e9d8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x52e9dc: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x52e9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52e9e0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x52e9e0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x52e9e4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x52e9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x52e9e8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52e9e8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52e9ec: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x52e9ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x52e9f0: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x52e9f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x52e9f4: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52E9F4u;
    SET_GPR_U32(ctx, 31, 0x52E9FCu);
    ctx->pc = 0x52E9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E9F4u;
    // 0x52e9f8: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52E9F4u, 0x52E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E9FCu;
label_52e9fc:
    // 0x52e9fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x52e9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ea00: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52EA00u;
    SET_GPR_U32(ctx, 31, 0x52EA08u);
    ctx->pc = 0x52EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EA00u;
    // 0x52ea04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52EA00u, 0x52EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EA08u;
label_52ea08:
    // 0x52ea08: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x52ea08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52ea0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52ea0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ea10: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x52ea10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ea14: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x52ea14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52ea18: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x52ea18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52ea1c: 0xe6620014  swc1        $f2, 0x14($s3)
    ctx->pc = 0x52ea1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
    // 0x52ea20: 0xe6610018  swc1        $f1, 0x18($s3)
    ctx->pc = 0x52ea20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x52ea24: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52EA24u;
    SET_GPR_U32(ctx, 31, 0x52EA2Cu);
    ctx->pc = 0x52EA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EA24u;
    // 0x52ea28: 0xe660001c  swc1        $f0, 0x1C($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52EA24u, 0x52EA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EA2Cu;
label_52ea2c:
    // 0x52ea2c: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x52ea2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x52ea30: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x52EA30u;
    {
        const bool branch_taken_0x52ea30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EA30u;
        // 0x52ea34: 0xe6600030  swc1        $f0, 0x30($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ea30) {
            ctx->pc = 0x52EAECu;
            goto label_52eaec;
        }
    }
    ctx->pc = 0x52EA38u;
label_52ea38:
    // 0x52ea38: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x52EA38u;
    SET_GPR_U32(ctx, 31, 0x52EA40u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x52EA38u, 0x52EA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EA40u;
label_52ea40:
    // 0x52ea40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52ea40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ea44: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x52EA44u;
    SET_GPR_U32(ctx, 31, 0x52EA4Cu);
    ctx->pc = 0x52EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EA44u;
    // 0x52ea48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x52EA44u, 0x52EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EA4Cu;
label_52ea4c:
    // 0x52ea4c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52EA4Cu;
    SET_GPR_U32(ctx, 31, 0x52EA54u);
    ctx->pc = 0x52EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EA4Cu;
    // 0x52ea50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52EA4Cu, 0x52EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EA54u;
label_52ea54:
    // 0x52ea54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x52ea54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52ea58: 0x54430025  bnel        $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x52EA58u;
    {
        const bool branch_taken_0x52ea58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52ea58) {
            ctx->pc = 0x52EA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52EA58u;
            // 0x52ea5c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52EAF0u;
            goto label_52eaf0;
        }
    }
    ctx->pc = 0x52EA60u;
    // 0x52ea60: 0xc147480  jal         func_51D200
    ctx->pc = 0x52EA60u;
    SET_GPR_U32(ctx, 31, 0x52EA68u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x52EA60u, 0x52EA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EA68u;
label_52ea68:
    // 0x52ea68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52ea68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ea6c: 0x92030bfc  lbu         $v1, 0xBFC($s0)
    ctx->pc = 0x52ea6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3068)));
    // 0x52ea70: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x52ea70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x52ea74: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52EA74u;
    {
        const bool branch_taken_0x52ea74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52EA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EA74u;
        // 0x52ea78: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ea74) {
            ctx->pc = 0x52EA84u;
            goto label_52ea84;
        }
    }
    ctx->pc = 0x52EA7Cu;
    // 0x52ea7c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x52EA7Cu;
    {
        const bool branch_taken_0x52ea7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x52ea7c) {
            ctx->pc = 0x52EAD0u;
            goto label_52ead0;
        }
    }
    ctx->pc = 0x52EA84u;
label_52ea84:
    // 0x52ea84: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x52EA84u;
    {
        const bool branch_taken_0x52ea84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EA84u;
        // 0x52ea88: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ea84) {
            ctx->pc = 0x52EAECu;
            goto label_52eaec;
        }
    }
    ctx->pc = 0x52EA8Cu;
    // 0x52ea8c: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x52ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x52ea90: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x52ea90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52ea94: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x52EA94u;
    {
        const bool branch_taken_0x52ea94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x52EA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EA94u;
        // 0x52ea98: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ea94) {
            ctx->pc = 0x52EAECu;
            goto label_52eaec;
        }
    }
    ctx->pc = 0x52EA9Cu;
    // 0x52ea9c: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x52EA9Cu;
    {
        const bool branch_taken_0x52ea9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x52EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EA9Cu;
        // 0x52eaa0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ea9c) {
            ctx->pc = 0x52EAECu;
            goto label_52eaec;
        }
    }
    ctx->pc = 0x52EAA4u;
    // 0x52eaa4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x52EAA4u;
    {
        const bool branch_taken_0x52eaa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x52EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EAA4u;
        // 0x52eaa8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eaa4) {
            ctx->pc = 0x52EAF0u;
            goto label_52eaf0;
        }
    }
    ctx->pc = 0x52EAACu;
    // 0x52eaac: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52EAACu;
    SET_GPR_U32(ctx, 31, 0x52EAB4u);
    ctx->pc = 0x52EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EAACu;
    // 0x52eab0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52EAACu, 0x52EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EAB4u;
label_52eab4:
    // 0x52eab4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x52eab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52eab8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52eab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52eabc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52eabcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52eac0: 0xc148bb8  jal         func_522EE0
    ctx->pc = 0x52EAC0u;
    SET_GPR_U32(ctx, 31, 0x52EAC8u);
    ctx->pc = 0x52EAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EAC0u;
    // 0x52eac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522EE0u, 0x52EAC0u, 0x52EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EAC8u;
label_52eac8:
    // 0x52eac8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x52EAC8u;
    {
        const bool branch_taken_0x52eac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EAC8u;
        // 0x52eacc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52eac8) {
            ctx->pc = 0x52EAF0u;
            goto label_52eaf0;
        }
    }
    ctx->pc = 0x52EAD0u;
label_52ead0:
    // 0x52ead0: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52EAD0u;
    SET_GPR_U32(ctx, 31, 0x52EAD8u);
    ctx->pc = 0x52EAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EAD0u;
    // 0x52ead4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52EAD0u, 0x52EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EAD8u;
label_52ead8:
    // 0x52ead8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x52ead8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52eadc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52eadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52eae0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52eae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52eae4: 0xc148bb8  jal         func_522EE0
    ctx->pc = 0x52EAE4u;
    SET_GPR_U32(ctx, 31, 0x52EAECu);
    ctx->pc = 0x52EAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52EAE4u;
    // 0x52eae8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522EE0u, 0x52EAE4u, 0x52EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52EAECu;
label_52eaec:
    // 0x52eaec: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x52eaecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_52eaf0:
    // 0x52eaf0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x52eaf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52eaf4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x52eaf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52eaf8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x52eaf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52eafc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x52eafcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52eb00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x52eb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52eb04: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x52eb04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52eb08: 0x3e00008  jr          $ra
    ctx->pc = 0x52EB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52EB08u;
        // 0x52eb0c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52EB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52EB10u;
}
