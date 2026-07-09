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

// Function: sub_00492788
// Address: 0x492788 - 0x4929f0
void sub_00492788_0x492788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00492788_0x492788");
#endif

    switch (ctx->pc) {
        case 0x492818u: goto label_492818;
        case 0x49285cu: goto label_49285c;
        case 0x492868u: goto label_492868;
        case 0x4928f8u: goto label_4928f8;
        case 0x49294cu: goto label_49294c;
        case 0x492954u: goto label_492954;
        default: break;
    }

    ctx->pc = 0x492788u;

    // 0x492788: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x492788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x49278c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x49278cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x492790: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x492790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x492794: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x492794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x492798: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x492798u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49279c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x49279cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4927a0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4927a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4927a4: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4927a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4927a8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4927a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4927ac: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4927acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4927b0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4927b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4927b4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4927b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4927b8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4927b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4927bc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4927bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4927c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4927c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4927c4: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x4927c4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4927c8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4927c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4927cc: 0x8fd00004  lw          $s0, 0x4($fp)
    ctx->pc = 0x4927ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x4927d0: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x4927d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x4927d4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4927d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4927d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4927d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4927dc: 0x0  nop
    ctx->pc = 0x4927dcu;
    // NOP
    // 0x4927e0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4927E0u;
    {
        const bool branch_taken_0x4927e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4927E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4927E0u;
        // 0x4927e4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4927e0) {
            ctx->pc = 0x4927ECu;
            goto label_4927ec;
        }
    }
    ctx->pc = 0x4927E8u;
    // 0x4927e8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4927e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4927ec:
    // 0x4927ec: 0x460d6b40  add.s       $f13, $f13, $f13
    ctx->pc = 0x4927ecu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
    // 0x4927f0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4927f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4927f4: 0xc44061a8  lwc1        $f0, 0x61A8($v0)
    ctx->pc = 0x4927f4u;
    { uint32_t bits = FAST_READ32(0x9061A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4927f8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4927f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4927fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4927fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492800: 0x460d6d42  mul.s       $f21, $f13, $f13
    ctx->pc = 0x492800u;
    ctx->f[21] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
    // 0x492804: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x492804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x492808: 0x3c170086  lui         $s7, 0x86
    ctx->pc = 0x492808u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)134 << 16));
    // 0x49280c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x49280Cu;
    {
        const bool branch_taken_0x49280c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x492810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49280Cu;
        // 0x492810: 0x159880  sll         $s3, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49280c) {
            ctx->pc = 0x492864u;
            goto label_492864;
        }
    }
    ctx->pc = 0x492814u;
    // 0x492814: 0x0  nop
    ctx->pc = 0x492814u;
    // NOP
label_492818:
    // 0x492818: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x492818u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49281c: 0x0  nop
    ctx->pc = 0x49281cu;
    // NOP
    // 0x492820: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x492820u;
    {
        const bool branch_taken_0x492820 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x492820) {
            ctx->pc = 0x492824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492820u;
            // 0x492824: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x492864u;
            goto label_492864;
        }
    }
    ctx->pc = 0x492828u;
    // 0x492828: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x492828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49282c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x49282cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x492830: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x492830u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x492834: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x492834u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x492838: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x492838u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49283c: 0x0  nop
    ctx->pc = 0x49283cu;
    // NOP
    // 0x492840: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x492840u;
    {
        const bool branch_taken_0x492840 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x492844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492840u;
        // 0x492844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492840) {
            ctx->pc = 0x492860u;
            goto label_492860;
        }
    }
    ctx->pc = 0x492848u;
    // 0x492848: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x492848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49284c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x49284cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492850: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x492850u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x492854: 0xc12491a  jal         func_492468
    ctx->pc = 0x492854u;
    SET_GPR_U32(ctx, 31, 0x49285Cu);
    ctx->pc = 0x492858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492854u;
    // 0x492858: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x492468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492468u, 0x492854u, 0x49285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49285Cu;
label_49285c:
    // 0x49285c: 0x222a00b  movn        $s4, $s1, $v0
    ctx->pc = 0x49285cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 17));
label_492860:
    // 0x492860: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x492860u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_492864:
    // 0x492864: 0x26e69e28  addiu       $a2, $s7, -0x61D8
    ctx->pc = 0x492864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942248));
label_492868:
    // 0x492868: 0x2661821  addu        $v1, $s3, $a2
    ctx->pc = 0x492868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x49286c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x49286cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x492870: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x492870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x492874: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x492874u;
    {
        const bool branch_taken_0x492874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x492878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492874u;
        // 0x492878: 0x24040190  addiu       $a0, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492874) {
            ctx->pc = 0x4928BCu;
            goto label_4928bc;
        }
    }
    ctx->pc = 0x49287Cu;
    // 0x49287c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x49287cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x492880: 0x2a42018  mult        $a0, $s5, $a0
    ctx->pc = 0x492880u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x492884: 0x24634e78  addiu       $v1, $v1, 0x4E78
    ctx->pc = 0x492884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20088));
    // 0x492888: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x492888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x49288c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49288cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x492890: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x492890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x492894: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x492894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x492898: 0x50b0fff3  beql        $a1, $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x492898u;
    {
        const bool branch_taken_0x492898 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x492898) {
            ctx->pc = 0x49289Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492898u;
            // 0x49289c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x492868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_492868;
        }
    }
    ctx->pc = 0x4928A0u;
    // 0x4928a0: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x4928a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4928a4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x4928a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4928a8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4928a8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4928ac: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4928acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4928b0: 0x0  nop
    ctx->pc = 0x4928b0u;
    // NOP
    // 0x4928b4: 0x4502ffd8  bc1fl       . + 4 + (-0x28 << 2)
    ctx->pc = 0x4928B4u;
    {
        const bool branch_taken_0x4928b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4928b4) {
            ctx->pc = 0x4928B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4928B4u;
            // 0x4928b8: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x492818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_492818;
        }
    }
    ctx->pc = 0x4928BCu;
label_4928bc:
    // 0x4928bc: 0x93c40000  lbu         $a0, 0x0($fp)
    ctx->pc = 0x4928bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x4928c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4928c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4928c4: 0x10820034  beq         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x4928C4u;
    {
        const bool branch_taken_0x4928c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4928C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4928C4u;
        // 0x4928c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4928c4) {
            ctx->pc = 0x492998u;
            goto label_492998;
        }
    }
    ctx->pc = 0x4928CCu;
    // 0x4928cc: 0x10820032  beq         $a0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4928CCu;
    {
        const bool branch_taken_0x4928cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4928cc) {
            ctx->pc = 0x492998u;
            goto label_492998;
        }
    }
    ctx->pc = 0x4928D4u;
    // 0x4928d4: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x4928d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x4928d8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4928D8u;
    {
        const bool branch_taken_0x4928d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4928DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4928D8u;
        // 0x4928dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4928d8) {
            ctx->pc = 0x492998u;
            goto label_492998;
        }
    }
    ctx->pc = 0x4928E0u;
    // 0x4928e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4928e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4928e4: 0x8c455198  lw          $a1, 0x5198($v0)
    ctx->pc = 0x4928e4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x915198u));
    // 0x4928e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4928e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4928ec: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4928ECu;
    {
        const bool branch_taken_0x4928ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4928F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4928ECu;
        // 0x4928f0: 0x24515198  addiu       $s1, $v0, 0x5198 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 20888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4928ec) {
            ctx->pc = 0x492974u;
            goto label_492974;
        }
    }
    ctx->pc = 0x4928F4u;
    // 0x4928f4: 0x0  nop
    ctx->pc = 0x4928f4u;
    // NOP
label_4928f8:
    // 0x4928f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4928f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4928fc: 0x0  nop
    ctx->pc = 0x4928fcu;
    // NOP
    // 0x492900: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x492900u;
    {
        const bool branch_taken_0x492900 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x492904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492900u;
        // 0x492904: 0x26e39e28  addiu       $v1, $s7, -0x61D8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492900) {
            ctx->pc = 0x492954u;
            goto label_492954;
        }
    }
    ctx->pc = 0x492908u;
    // 0x492908: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x492908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49290c: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x49290cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x492910: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x492910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x492914: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x492914u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x492918: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x492918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49291c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x49291cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x492920: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x492920u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x492924: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x492924u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x492928: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x492928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49292c: 0x0  nop
    ctx->pc = 0x49292cu;
    // NOP
    // 0x492930: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x492930u;
    {
        const bool branch_taken_0x492930 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x492934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492930u;
        // 0x492934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492930) {
            ctx->pc = 0x492954u;
            goto label_492954;
        }
    }
    ctx->pc = 0x492938u;
    // 0x492938: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x492938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49293c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x49293cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492940: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x492940u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x492944: 0xc12491a  jal         func_492468
    ctx->pc = 0x492944u;
    SET_GPR_U32(ctx, 31, 0x49294Cu);
    ctx->pc = 0x492948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492944u;
    // 0x492948: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x492468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492468u, 0x492944u, 0x49294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49294Cu;
label_49294c:
    // 0x49294c: 0x222a00b  movn        $s4, $s1, $v0
    ctx->pc = 0x49294cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 17));
    // 0x492950: 0x26e39e28  addiu       $v1, $s7, -0x61D8
    ctx->pc = 0x492950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942248));
label_492954:
    // 0x492954: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x492954u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x492958: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x492958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x49295c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x49295cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x492960: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x492960u;
    {
        const bool branch_taken_0x492960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x492964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492960u;
        // 0x492964: 0x1218c0  sll         $v1, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492960) {
            ctx->pc = 0x492998u;
            goto label_492998;
        }
    }
    ctx->pc = 0x492968u;
    // 0x492968: 0x26625198  addiu       $v0, $s3, 0x5198
    ctx->pc = 0x492968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 20888));
    // 0x49296c: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x49296cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x492970: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x492970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_492974:
    // 0x492974: 0x10b0fff7  beq         $a1, $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x492974u;
    {
        const bool branch_taken_0x492974 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x492978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492974u;
        // 0x492978: 0x26e39e28  addiu       $v1, $s7, -0x61D8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492974) {
            ctx->pc = 0x492954u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_492954;
        }
    }
    ctx->pc = 0x49297Cu;
    // 0x49297c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x49297cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x492980: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x492980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x492984: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x492984u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x492988: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x492988u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49298c: 0x0  nop
    ctx->pc = 0x49298cu;
    // NOP
    // 0x492990: 0x4502ffd9  bc1fl       . + 4 + (-0x27 << 2)
    ctx->pc = 0x492990u;
    {
        const bool branch_taken_0x492990 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x492990) {
            ctx->pc = 0x492994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492990u;
            // 0x492994: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4928F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4928f8;
        }
    }
    ctx->pc = 0x492998u;
label_492998:
    // 0x492998: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x492998u;
    {
        const bool branch_taken_0x492998 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x49299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492998u;
        // 0x49299c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x492998) {
            ctx->pc = 0x4929B0u;
            goto label_4929b0;
        }
    }
    ctx->pc = 0x4929A0u;
    // 0x4929a0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x4929a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4929a4: 0x0  nop
    ctx->pc = 0x4929a4u;
    // NOP
    // 0x4929a8: 0x46000004  c1          0x4
    ctx->pc = 0x4929a8u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x4929ac: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x4929acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_4929b0:
    // 0x4929b0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4929b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4929b4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4929b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4929b8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4929b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4929bc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4929bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4929c0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4929c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4929c4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4929c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4929c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4929c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4929cc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4929ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4929d0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4929d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4929d4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4929d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4929d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4929d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4929dc: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x4929dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4929e0: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4929e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4929e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4929E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4929E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4929E4u;
        // 0x4929e8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4929E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4929ECu;
    // 0x4929ec: 0x0  nop
    ctx->pc = 0x4929ecu;
    // NOP
}
