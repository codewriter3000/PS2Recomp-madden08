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

// Function: sub_007617B8
// Address: 0x7617b8 - 0x7618e0
void sub_007617B8_0x7617b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007617B8_0x7617b8");
#endif

    switch (ctx->pc) {
        case 0x7617e4u: goto label_7617e4;
        case 0x7617f8u: goto label_7617f8;
        case 0x761814u: goto label_761814;
        case 0x761840u: goto label_761840;
        case 0x761888u: goto label_761888;
        default: break;
    }

    ctx->pc = 0x7617b8u;

    // 0x7617b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7617b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7617bc: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x7617bcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7617c0: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x7617c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7617c4: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x7617c4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x7617c8: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x7617c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7617cc: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x7617ccu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x7617d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7617d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7617d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7617d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7617d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7617d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7617dc: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x7617DCu;
    SET_GPR_U32(ctx, 31, 0x7617E4u);
    ctx->pc = 0x7617E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7617DCu;
    // 0x7617e0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x7617DCu, 0x7617E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7617E4u;
label_7617e4:
    // 0x7617e4: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x7617e4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x7617e8: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x7617e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7617ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7617ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7617f0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x7617F0u;
    SET_GPR_U32(ctx, 31, 0x7617F8u);
    ctx->pc = 0x7617F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7617F0u;
    // 0x7617f4: 0x4616a302  mul.s       $f12, $f20, $f22 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x7617F0u, 0x7617F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7617F8u;
label_7617f8:
    // 0x7617f8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7617f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x7617fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7617fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761800: 0x24508940  addiu       $s0, $v0, -0x76C0
    ctx->pc = 0x761800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936896));
    // 0x761804: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x761804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x761808: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x761808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76180c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x76180Cu;
    SET_GPR_U32(ctx, 31, 0x761814u);
    ctx->pc = 0x761810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76180Cu;
    // 0x761810: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x76180Cu, 0x761814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761814u;
label_761814:
    // 0x761814: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x761814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x761818: 0xc4202d80  lwc1        $f0, 0x2D80($at)
    ctx->pc = 0x761818u;
    { uint32_t bits = FAST_READ32(0x912D80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76181c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x76181cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x761820: 0x24518980  addiu       $s1, $v0, -0x7680
    ctx->pc = 0x761820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936960));
    // 0x761824: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x761824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x761828: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x761828u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76182c: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x76182cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x761830: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x761830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761834: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x761834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761838: 0xc1fcdfc  jal         func_7F37F0
    ctx->pc = 0x761838u;
    SET_GPR_U32(ctx, 31, 0x761840u);
    ctx->pc = 0x76183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761838u;
    // 0x76183c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F37F0u, 0x761838u, 0x761840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761840u;
label_761840:
    // 0x761840: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x761840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x761844: 0x8c632d70  lw          $v1, 0x2D70($v1)
    ctx->pc = 0x761844u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D70u));
    // 0x761848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x761848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76184c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x76184Cu;
    {
        const bool branch_taken_0x76184c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x76184c) {
            ctx->pc = 0x76186Cu;
            goto label_76186c;
        }
    }
    ctx->pc = 0x761854u;
    // 0x761854: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x761854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x761858: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x761858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x76185c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76185cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x761860: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x761860u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x761864: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x761864u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x761868: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x761868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_76186c:
    // 0x76186c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x76186cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x761870: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x761870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x761874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x761874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761878: 0x3c01c100  lui         $at, 0xC100
    ctx->pc = 0x761878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49408 << 16));
    // 0x76187c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76187cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x761880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x761880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x761884: 0x0  nop
    ctx->pc = 0x761884u;
    // NOP
label_761888:
    // 0x761888: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x761888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76188c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x76188cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x761890: 0x0  nop
    ctx->pc = 0x761890u;
    // NOP
    // 0x761894: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x761894u;
    {
        const bool branch_taken_0x761894 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x761898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761894u;
        // 0x761898: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761894) {
            ctx->pc = 0x7618A4u;
            goto label_7618a4;
        }
    }
    ctx->pc = 0x76189Cu;
    // 0x76189c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76189Cu;
    {
        const bool branch_taken_0x76189c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7618A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76189Cu;
        // 0x7618a0: 0xe4810000  swc1        $f1, 0x0($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76189c) {
            ctx->pc = 0x7618B4u;
            goto label_7618b4;
        }
    }
    ctx->pc = 0x7618A4u;
label_7618a4:
    // 0x7618a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7618a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7618a8: 0x0  nop
    ctx->pc = 0x7618a8u;
    // NOP
    // 0x7618ac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7618ACu;
    {
        const bool branch_taken_0x7618ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7618ac) {
            ctx->pc = 0x7618B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7618ACu;
            // 0x7618b0: 0xe4820000  swc1        $f2, 0x0($a0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7618B4u;
            goto label_7618b4;
        }
    }
    ctx->pc = 0x7618B4u;
label_7618b4:
    // 0x7618b4: 0x441fff4  bgez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7618B4u;
    {
        const bool branch_taken_0x7618b4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7618B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7618B4u;
        // 0x7618b8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7618b4) {
            ctx->pc = 0x761888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_761888;
        }
    }
    ctx->pc = 0x7618BCu;
    // 0x7618bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7618bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7618c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7618c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7618c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7618c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7618c8: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x7618c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7618cc: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x7618ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7618d0: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7618d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7618d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7618D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7618D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7618D4u;
        // 0x7618d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7618D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7618DCu;
    // 0x7618dc: 0x0  nop
    ctx->pc = 0x7618dcu;
    // NOP
}
