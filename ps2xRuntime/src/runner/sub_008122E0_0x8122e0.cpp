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

// Function: sub_008122E0
// Address: 0x8122e0 - 0x812450
void sub_008122E0_0x8122e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008122E0_0x8122e0");
#endif

    switch (ctx->pc) {
        case 0x812328u: goto label_812328;
        case 0x8123b4u: goto label_8123b4;
        case 0x8123c0u: goto label_8123c0;
        case 0x8123c8u: goto label_8123c8;
        case 0x8123fcu: goto label_8123fc;
        default: break;
    }

    ctx->pc = 0x8122e0u;

    // 0x8122e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x8122e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x8122e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x8122e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x8122e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x8122e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x8122ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8122ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8122f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x8122f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x8122f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x8122f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8122f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8122f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8122fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x8122fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812300: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x812300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x812304: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x812304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x812308: 0x10800033  beqz        $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x812308u;
    {
        const bool branch_taken_0x812308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x81230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812308u;
        // 0x81230c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812308) {
            ctx->pc = 0x8123D8u;
            goto label_8123d8;
        }
    }
    ctx->pc = 0x812310u;
    // 0x812310: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x812310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x812314: 0x50a00031  beql        $a1, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x812314u;
    {
        const bool branch_taken_0x812314 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x812314) {
            ctx->pc = 0x812318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812314u;
            // 0x812318: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8123DCu;
            goto label_8123dc;
        }
    }
    ctx->pc = 0x81231Cu;
    // 0x81231c: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x81231cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x812320: 0xc20571a  jal         func_815C68
    ctx->pc = 0x812320u;
    SET_GPR_U32(ctx, 31, 0x812328u);
    ctx->pc = 0x812324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812320u;
    // 0x812324: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x812320u, 0x812328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812328u;
label_812328:
    // 0x812328: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x812328u;
    {
        const bool branch_taken_0x812328 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x81232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812328u;
        // 0x81232c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812328) {
            ctx->pc = 0x812398u;
            goto label_812398;
        }
    }
    ctx->pc = 0x812330u;
    // 0x812330: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x812330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x812334: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x812334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x812338: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x812338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x81233c: 0x0  nop
    ctx->pc = 0x81233cu;
    // NOP
    // 0x812340: 0x45030013  bc1tl       . + 4 + (0x13 << 2)
    ctx->pc = 0x812340u;
    {
        const bool branch_taken_0x812340 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x812340) {
            ctx->pc = 0x812344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812340u;
            // 0x812344: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812390u;
            goto label_812390;
        }
    }
    ctx->pc = 0x812348u;
    // 0x812348: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x812348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x81234c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x81234cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x812350: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x812350u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x812354: 0x0  nop
    ctx->pc = 0x812354u;
    // NOP
    // 0x812358: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x812358u;
    {
        const bool branch_taken_0x812358 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x812358) {
            ctx->pc = 0x81235Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812358u;
            // 0x81235c: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812390u;
            goto label_812390;
        }
    }
    ctx->pc = 0x812360u;
    // 0x812360: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x812360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x812364: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x812364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x812368: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x812368u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x81236c: 0x0  nop
    ctx->pc = 0x81236cu;
    // NOP
    // 0x812370: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x812370u;
    {
        const bool branch_taken_0x812370 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x812374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812370u;
        // 0x812374: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812370) {
            ctx->pc = 0x812390u;
            goto label_812390;
        }
    }
    ctx->pc = 0x812378u;
    // 0x812378: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x812378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x81237c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x81237cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x812380: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x812380u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x812384: 0x0  nop
    ctx->pc = 0x812384u;
    // NOP
    // 0x812388: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x812388u;
    {
        const bool branch_taken_0x812388 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x812388) {
            ctx->pc = 0x81239Cu;
            goto label_81239c;
        }
    }
    ctx->pc = 0x812390u;
label_812390:
    // 0x812390: 0x3442003f  ori         $v0, $v0, 0x3F
    ctx->pc = 0x812390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63);
    // 0x812394: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x812394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_812398:
    // 0x812398: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x812398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_81239c:
    // 0x81239c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x81239cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x8123a0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8123a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8123a4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x8123A4u;
    {
        const bool branch_taken_0x8123a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8123a4) {
            ctx->pc = 0x8123A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8123A4u;
            // 0x8123a8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8123CCu;
            goto label_8123cc;
        }
    }
    ctx->pc = 0x8123ACu;
    // 0x8123ac: 0xc204722  jal         func_811C88
    ctx->pc = 0x8123ACu;
    SET_GPR_U32(ctx, 31, 0x8123B4u);
    ctx->pc = 0x8123B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8123ACu;
    // 0x8123b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C88u, 0x8123ACu, 0x8123B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8123B4u;
label_8123b4:
    // 0x8123b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8123b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8123b8: 0xc204714  jal         func_811C50
    ctx->pc = 0x8123B8u;
    SET_GPR_U32(ctx, 31, 0x8123C0u);
    ctx->pc = 0x8123BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8123B8u;
    // 0x8123bc: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C50u, 0x8123B8u, 0x8123C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8123C0u;
label_8123c0:
    // 0x8123c0: 0xc204722  jal         func_811C88
    ctx->pc = 0x8123C0u;
    SET_GPR_U32(ctx, 31, 0x8123C8u);
    ctx->pc = 0x8123C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8123C0u;
    // 0x8123c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C88u, 0x8123C0u, 0x8123C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8123C8u;
label_8123c8:
    // 0x8123c8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x8123c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_8123cc:
    // 0x8123cc: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x8123ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8123d0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x8123d0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x8123d4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x8123d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_8123d8:
    // 0x8123d8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x8123d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_8123dc:
    // 0x8123dc: 0x50800016  beql        $a0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x8123DCu;
    {
        const bool branch_taken_0x8123dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8123dc) {
            ctx->pc = 0x8123E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8123DCu;
            // 0x8123e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812438u;
            goto label_812438;
        }
    }
    ctx->pc = 0x8123E4u;
    // 0x8123e4: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x8123e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x8123e8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x8123E8u;
    {
        const bool branch_taken_0x8123e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8123e8) {
            ctx->pc = 0x8123ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8123E8u;
            // 0x8123ec: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812404u;
            goto label_812404;
        }
    }
    ctx->pc = 0x8123F0u;
    // 0x8123f0: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x8123f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x8123f4: 0xc20482a  jal         func_8120A8
    ctx->pc = 0x8123F4u;
    SET_GPR_U32(ctx, 31, 0x8123FCu);
    ctx->pc = 0x8123F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8123F4u;
    // 0x8123f8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8120A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8120A8u, 0x8123F4u, 0x8123FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8123FCu;
label_8123fc:
    // 0x8123fc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x8123fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x812400: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x812400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_812404:
    // 0x812404: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x812404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x812408: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x812408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x81240c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x81240cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x812410: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x812410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x812414: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x812414u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x812418: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x812418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x81241c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x81241cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x812420: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x812420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x812424: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x812424u;
    {
        const bool branch_taken_0x812424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x812428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812424u;
        // 0x812428: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812424) {
            ctx->pc = 0x812438u;
            goto label_812438;
        }
    }
    ctx->pc = 0x81242Cu;
    // 0x81242c: 0x8f822098  lw          $v0, 0x2098($gp)
    ctx->pc = 0x81242cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8344)));
    // 0x812430: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x812430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x812434: 0xaf822098  sw          $v0, 0x2098($gp)
    ctx->pc = 0x812434u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8344), GPR_U32(ctx, 2));
label_812438:
    // 0x812438: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x812438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81243c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x81243cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x812440: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x812440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x812444: 0x3e00008  jr          $ra
    ctx->pc = 0x812444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812444u;
        // 0x812448: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81244Cu;
    // 0x81244c: 0x0  nop
    ctx->pc = 0x81244cu;
    // NOP
}
