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

// Function: FUN_005b8810
// Address: 0x5b8810 - 0x5b89b0
void FUN_005b8810_0x5b8810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b8810_0x5b8810");
#endif

    switch (ctx->pc) {
        case 0x5b8838u: goto label_5b8838;
        case 0x5b8854u: goto label_5b8854;
        case 0x5b8864u: goto label_5b8864;
        case 0x5b8888u: goto label_5b8888;
        case 0x5b88c8u: goto label_5b88c8;
        case 0x5b88dcu: goto label_5b88dc;
        case 0x5b88e8u: goto label_5b88e8;
        case 0x5b88f8u: goto label_5b88f8;
        case 0x5b8938u: goto label_5b8938;
        default: break;
    }

    ctx->pc = 0x5b8810u;

    // 0x5b8810: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5b8810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5b8814: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5b8814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5b8818: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5b8818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5b881c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b881cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8820: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5b8820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5b8824: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x5b8824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x5b8828: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5b8828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5b882c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5b882cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5b8830: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B8830u;
    SET_GPR_U32(ctx, 31, 0x5B8838u);
    ctx->pc = 0x5B8834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8830u;
    // 0x5b8834: 0x8e0501c8  lw          $a1, 0x1C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B8830u, 0x5B8838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8838u;
label_5b8838:
    // 0x5b8838: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x5b8838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x5b883c: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x5b883cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x5b8840: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b8840u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b8844: 0x54600054  bnel        $v1, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x5B8844u;
    {
        const bool branch_taken_0x5b8844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b8844) {
            ctx->pc = 0x5B8848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8844u;
            // 0x5b8848: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8998u;
            goto label_5b8998;
        }
    }
    ctx->pc = 0x5B884Cu;
    // 0x5b884c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5B884Cu;
    SET_GPR_U32(ctx, 31, 0x5B8854u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5B884Cu, 0x5B8854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8854u;
label_5b8854:
    // 0x5b8854: 0x56020050  bnel        $s0, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x5B8854u;
    {
        const bool branch_taken_0x5b8854 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b8854) {
            ctx->pc = 0x5B8858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8854u;
            // 0x5b8858: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8998u;
            goto label_5b8998;
        }
    }
    ctx->pc = 0x5B885Cu;
    // 0x5b885c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B885Cu;
    SET_GPR_U32(ctx, 31, 0x5B8864u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B885Cu, 0x5B8864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8864u;
label_5b8864:
    // 0x5b8864: 0x3c080035  lui         $t0, 0x35
    ctx->pc = 0x5b8864u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)53 << 16));
    // 0x5b8868: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b8868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b886c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b886cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8870: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b8870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8874: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x5b8874u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5b8878: 0x35085555  ori         $t0, $t0, 0x5555
    ctx->pc = 0x5b8878u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21845);
    // 0x5b887c: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x5b887cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5b8880: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x5B8880u;
    SET_GPR_U32(ctx, 31, 0x5B8888u);
    ctx->pc = 0x5B8884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8880u;
    // 0x5b8884: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x5B8880u, 0x5B8888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8888u;
label_5b8888:
    // 0x5b8888: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5b8888u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b888c: 0x12200041  beqz        $s1, . + 4 + (0x41 << 2)
    ctx->pc = 0x5B888Cu;
    {
        const bool branch_taken_0x5b888c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B888Cu;
        // 0x5b8890: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b888c) {
            ctx->pc = 0x5B8994u;
            goto label_5b8994;
        }
    }
    ctx->pc = 0x5B8894u;
    // 0x5b8894: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5b8894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5b8898: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5b8898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5b889c: 0x0  nop
    ctx->pc = 0x5b889cu;
    // NOP
    // 0x5b88a0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5b88a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b88a4: 0x0  nop
    ctx->pc = 0x5b88a4u;
    // NOP
    // 0x5b88a8: 0x4502003b  bc1fl       . + 4 + (0x3B << 2)
    ctx->pc = 0x5B88A8u;
    {
        const bool branch_taken_0x5b88a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b88a8) {
            ctx->pc = 0x5B88ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B88A8u;
            // 0x5b88ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8998u;
            goto label_5b8998;
        }
    }
    ctx->pc = 0x5B88B0u;
    // 0x5b88b0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5b88b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5b88b4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x5b88b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x5b88b8: 0x54400037  bnel        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x5B88B8u;
    {
        const bool branch_taken_0x5b88b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b88b8) {
            ctx->pc = 0x5B88BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B88B8u;
            // 0x5b88bc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8998u;
            goto label_5b8998;
        }
    }
    ctx->pc = 0x5B88C0u;
    // 0x5b88c0: 0xc181888  jal         func_606220
    ctx->pc = 0x5B88C0u;
    SET_GPR_U32(ctx, 31, 0x5B88C8u);
    ctx->pc = 0x5B88C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B88C0u;
    // 0x5b88c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5B88C0u, 0x5B88C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B88C8u;
label_5b88c8:
    // 0x5b88c8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5B88C8u;
    {
        const bool branch_taken_0x5b88c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B88CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B88C8u;
        // 0x5b88cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b88c8) {
            ctx->pc = 0x5B8994u;
            goto label_5b8994;
        }
    }
    ctx->pc = 0x5B88D0u;
    // 0x5b88d0: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x5b88d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5b88d4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5B88D4u;
    SET_GPR_U32(ctx, 31, 0x5B88DCu);
    ctx->pc = 0x5B88D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B88D4u;
    // 0x5b88d8: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5B88D4u, 0x5B88DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B88DCu;
label_5b88dc:
    // 0x5b88dc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5b88dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b88e0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5B88E0u;
    SET_GPR_U32(ctx, 31, 0x5B88E8u);
    ctx->pc = 0x5B88E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B88E0u;
    // 0x5b88e4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5B88E0u, 0x5B88E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B88E8u;
label_5b88e8:
    // 0x5b88e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5b88e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b88ec: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x5b88ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5b88f0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B88F0u;
    SET_GPR_U32(ctx, 31, 0x5B88F8u);
    ctx->pc = 0x5B88F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B88F0u;
    // 0x5b88f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B88F0u, 0x5B88F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B88F8u;
label_5b88f8:
    // 0x5b88f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b88f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b88fc: 0x0  nop
    ctx->pc = 0x5b88fcu;
    // NOP
    // 0x5b8900: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b8900u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b8904: 0x3c013499  lui         $at, 0x3499
    ctx->pc = 0x5b8904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13465 << 16));
    // 0x5b8908: 0x3421999b  ori         $at, $at, 0x999B
    ctx->pc = 0x5b8908u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39323);
    // 0x5b890c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b890cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8910: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5b8910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b8914: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b8914u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b8918: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x5b8918u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5b891c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5b891cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b8920: 0x0  nop
    ctx->pc = 0x5b8920u;
    // NOP
    // 0x5b8924: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x5B8924u;
    {
        const bool branch_taken_0x5b8924 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B8928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8924u;
        // 0x5b8928: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8924) {
            ctx->pc = 0x5B8994u;
            goto label_5b8994;
        }
    }
    ctx->pc = 0x5B892Cu;
    // 0x5b892c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b892cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8930: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x5B8930u;
    SET_GPR_U32(ctx, 31, 0x5B8938u);
    ctx->pc = 0x5B8934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8930u;
    // 0x5b8934: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x5B8930u, 0x5B8938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8938u;
label_5b8938:
    // 0x5b8938: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5B8938u;
    {
        const bool branch_taken_0x5b8938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8938u;
        // 0x5b893c: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8938) {
            ctx->pc = 0x5B8994u;
            goto label_5b8994;
        }
    }
    ctx->pc = 0x5B8940u;
    // 0x5b8940: 0x8e02020c  lw          $v0, 0x20C($s0)
    ctx->pc = 0x5b8940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x5b8944: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5b8944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5b8948: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x5b8948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x5b894c: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x5b894cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x5b8950: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5b8950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5b8954: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5b8954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5b8958: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b8958u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b895c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B895Cu;
    {
        const bool branch_taken_0x5b895c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B8960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B895Cu;
        // 0x5b8960: 0x92030318  lbu         $v1, 0x318($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b895c) {
            ctx->pc = 0x5B8978u;
            goto label_5b8978;
        }
    }
    ctx->pc = 0x5B8964u;
    // 0x5b8964: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b8964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b8968: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B8968u;
    {
        const bool branch_taken_0x5b8968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8968u;
        // 0x5b896c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8968) {
            ctx->pc = 0x5B898Cu;
            goto label_5b898c;
        }
    }
    ctx->pc = 0x5B8970u;
    // 0x5b8970: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B8970u;
    {
        const bool branch_taken_0x5b8970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8970u;
        // 0x5b8974: 0xa2020225  sb          $v0, 0x225($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 549), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8970) {
            ctx->pc = 0x5B8994u;
            goto label_5b8994;
        }
    }
    ctx->pc = 0x5B8978u;
label_5b8978:
    // 0x5b8978: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b8978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b897c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B897Cu;
    {
        const bool branch_taken_0x5b897c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B897Cu;
        // 0x5b8980: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b897c) {
            ctx->pc = 0x5B8990u;
            goto label_5b8990;
        }
    }
    ctx->pc = 0x5B8984u;
    // 0x5b8984: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B8984u;
    {
        const bool branch_taken_0x5b8984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8984u;
        // 0x5b8988: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8984) {
            ctx->pc = 0x5B8990u;
            goto label_5b8990;
        }
    }
    ctx->pc = 0x5B898Cu;
label_5b898c:
    // 0x5b898c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5b898cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5b8990:
    // 0x5b8990: 0xa2020225  sb          $v0, 0x225($s0)
    ctx->pc = 0x5b8990u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 549), (uint8_t)GPR_U32(ctx, 2));
label_5b8994:
    // 0x5b8994: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5b8994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5b8998:
    // 0x5b8998: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5b8998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b899c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5b899cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b89a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5b89a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b89a4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5b89a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b89a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B89A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B89ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B89A8u;
        // 0x5b89ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B89A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B89B0u;
}
