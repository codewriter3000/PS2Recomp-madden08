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

// Function: sub_00510900
// Address: 0x510900 - 0x511240
void sub_00510900_0x510900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00510900_0x510900");
#endif

    switch (ctx->pc) {
        case 0x510944u: goto label_510944;
        case 0x510954u: goto label_510954;
        case 0x510960u: goto label_510960;
        case 0x510968u: goto label_510968;
        case 0x51097cu: goto label_51097c;
        case 0x510990u: goto label_510990;
        case 0x5109b0u: goto label_5109b0;
        case 0x5109c8u: goto label_5109c8;
        case 0x5109d4u: goto label_5109d4;
        case 0x5109e4u: goto label_5109e4;
        case 0x510a84u: goto label_510a84;
        case 0x510a90u: goto label_510a90;
        case 0x510b8cu: goto label_510b8c;
        case 0x510ba8u: goto label_510ba8;
        case 0x510bbcu: goto label_510bbc;
        case 0x510bc8u: goto label_510bc8;
        case 0x510bd0u: goto label_510bd0;
        case 0x510be0u: goto label_510be0;
        case 0x510bf0u: goto label_510bf0;
        case 0x510bf8u: goto label_510bf8;
        case 0x510c08u: goto label_510c08;
        case 0x510c10u: goto label_510c10;
        case 0x510c7cu: goto label_510c7c;
        case 0x510c94u: goto label_510c94;
        case 0x510cb0u: goto label_510cb0;
        case 0x510cc8u: goto label_510cc8;
        case 0x510cd4u: goto label_510cd4;
        case 0x510cf0u: goto label_510cf0;
        case 0x510d7cu: goto label_510d7c;
        case 0x510d84u: goto label_510d84;
        case 0x510d90u: goto label_510d90;
        case 0x510dacu: goto label_510dac;
        case 0x510db8u: goto label_510db8;
        case 0x510df4u: goto label_510df4;
        case 0x510e0cu: goto label_510e0c;
        case 0x510e1cu: goto label_510e1c;
        case 0x510e2cu: goto label_510e2c;
        case 0x510e34u: goto label_510e34;
        case 0x510e60u: goto label_510e60;
        case 0x510e6cu: goto label_510e6c;
        case 0x510e7cu: goto label_510e7c;
        case 0x510f08u: goto label_510f08;
        case 0x510f1cu: goto label_510f1c;
        case 0x510f48u: goto label_510f48;
        case 0x510f58u: goto label_510f58;
        case 0x510f70u: goto label_510f70;
        case 0x510f78u: goto label_510f78;
        case 0x510fc0u: goto label_510fc0;
        case 0x510fe4u: goto label_510fe4;
        case 0x510ff0u: goto label_510ff0;
        case 0x510ff8u: goto label_510ff8;
        case 0x511004u: goto label_511004;
        case 0x511028u: goto label_511028;
        case 0x511078u: goto label_511078;
        case 0x5110e0u: goto label_5110e0;
        case 0x5110f0u: goto label_5110f0;
        case 0x511100u: goto label_511100;
        case 0x51110cu: goto label_51110c;
        case 0x511130u: goto label_511130;
        case 0x5111e8u: goto label_5111e8;
        case 0x5111f8u: goto label_5111f8;
        case 0x511210u: goto label_511210;
        case 0x511220u: goto label_511220;
        case 0x511230u: goto label_511230;
        default: break;
    }

    ctx->pc = 0x510900u;

label_510900:
    // 0x510900: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x510900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x510904: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x510904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x510908: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x510908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x51090c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x51090cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510910: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x510910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x510914: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x510914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510918: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x510918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x51091c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x51091cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510920: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x510920u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x510924: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x510924u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510928: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x510928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x51092c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x51092cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x510930: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x510930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x510934: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x510934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x510938: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x510938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51093c: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x51093Cu;
    SET_GPR_U32(ctx, 31, 0x510944u);
    ctx->pc = 0x510940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51093Cu;
    // 0x510940: 0xe7b50098  swc1        $f21, 0x98($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x51093Cu, 0x510944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510944u;
label_510944:
    // 0x510944: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x510944u;
    {
        const bool branch_taken_0x510944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x510948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510944u;
        // 0x510948: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510944) {
            ctx->pc = 0x510A1Cu;
            goto label_510a1c;
        }
    }
    ctx->pc = 0x51094Cu;
    // 0x51094c: 0xc18a838  jal         func_62A0E0
    ctx->pc = 0x51094Cu;
    SET_GPR_U32(ctx, 31, 0x510954u);
    ctx->pc = 0x510950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51094Cu;
    // 0x510950: 0x265501b0  addiu       $s5, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E0u, 0x51094Cu, 0x510954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510954u;
label_510954:
    // 0x510954: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x510954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x510958: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x510958u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51095c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x51095cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_510960:
    // 0x510960: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x510960u;
    SET_GPR_U32(ctx, 31, 0x510968u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x510960u, 0x510968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510968u;
label_510968:
    // 0x510968: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x510968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x51096c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x51096cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510970: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x510970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x510974: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x510974u;
    SET_GPR_U32(ctx, 31, 0x51097Cu);
    ctx->pc = 0x510978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510974u;
    // 0x510978: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x510974u, 0x51097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51097Cu;
label_51097c:
    // 0x51097c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51097cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510980: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x510980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510984: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x510984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x510988: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x510988u;
    SET_GPR_U32(ctx, 31, 0x510990u);
    ctx->pc = 0x51098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510988u;
    // 0x51098c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x510988u, 0x510990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510990u;
label_510990:
    // 0x510990: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x510990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x510994: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x510994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x510998: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x510998u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51099c: 0x0  nop
    ctx->pc = 0x51099cu;
    // NOP
    // 0x5109a0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5109A0u;
    {
        const bool branch_taken_0x5109a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5109a0) {
            ctx->pc = 0x5109DCu;
            goto label_5109dc;
        }
    }
    ctx->pc = 0x5109A8u;
    // 0x5109a8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x5109A8u;
    SET_GPR_U32(ctx, 31, 0x5109B0u);
    ctx->pc = 0x5109ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5109A8u;
    // 0x5109ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x5109A8u, 0x5109B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5109B0u;
label_5109b0:
    // 0x5109b0: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x5109b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5109b4: 0x0  nop
    ctx->pc = 0x5109b4u;
    // NOP
    // 0x5109b8: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5109B8u;
    {
        const bool branch_taken_0x5109b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5109BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5109B8u;
        // 0x5109bc: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5109b8) {
            ctx->pc = 0x5109DCu;
            goto label_5109dc;
        }
    }
    ctx->pc = 0x5109C0u;
    // 0x5109c0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5109C0u;
    SET_GPR_U32(ctx, 31, 0x5109C8u);
    ctx->pc = 0x5109C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5109C0u;
    // 0x5109c4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5109C0u, 0x5109C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5109C8u;
label_5109c8:
    // 0x5109c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5109c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5109cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5109CCu;
    SET_GPR_U32(ctx, 31, 0x5109D4u);
    ctx->pc = 0x5109D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5109CCu;
    // 0x5109d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5109CCu, 0x5109D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5109D4u;
label_5109d4:
    // 0x5109d4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5109D4u;
    {
        const bool branch_taken_0x5109d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5109d4) {
            ctx->pc = 0x5109D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5109D4u;
            // 0x5109d8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5109FCu;
            goto label_5109fc;
        }
    }
    ctx->pc = 0x5109DCu;
label_5109dc:
    // 0x5109dc: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x5109DCu;
    SET_GPR_U32(ctx, 31, 0x5109E4u);
    ctx->pc = 0x5109E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5109DCu;
    // 0x5109e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x5109DCu, 0x5109E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5109E4u;
label_5109e4:
    // 0x5109e4: 0x4614a042  mul.s       $f1, $f20, $f20
    ctx->pc = 0x5109e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x5109e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5109e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5109ec: 0x0  nop
    ctx->pc = 0x5109ecu;
    // NOP
    // 0x5109f0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5109F0u;
    {
        const bool branch_taken_0x5109f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5109F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5109F0u;
        // 0x5109f4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5109f0) {
            ctx->pc = 0x510A04u;
            goto label_510a04;
        }
    }
    ctx->pc = 0x5109F8u;
    // 0x5109f8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5109f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5109fc:
    // 0x5109fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5109fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510a00: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x510a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_510a04:
    // 0x510a04: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x510A04u;
    {
        const bool branch_taken_0x510a04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x510A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510A04u;
        // 0x510a08: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x510a04) {
            ctx->pc = 0x510A18u;
            goto label_510a18;
        }
    }
    ctx->pc = 0x510A0Cu;
    // 0x510a0c: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x510a0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x510a10: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x510A10u;
    {
        const bool branch_taken_0x510a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x510a10) {
            ctx->pc = 0x510960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_510960;
        }
    }
    ctx->pc = 0x510A18u;
label_510a18:
    // 0x510a18: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x510a18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_510a1c:
    // 0x510a1c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x510a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x510a20: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x510a20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x510a24: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x510a24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x510a28: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x510a28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x510a2c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x510a2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x510a30: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x510a30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x510a34: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x510a34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x510a38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x510a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x510a3c: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x510a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x510a40: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x510a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x510a44: 0x3e00008  jr          $ra
    ctx->pc = 0x510A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x510A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510A44u;
        // 0x510a48: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x510A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x510A4Cu;
    // 0x510a4c: 0x0  nop
    ctx->pc = 0x510a4cu;
    // NOP
    // 0x510a50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x510a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x510a54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x510a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x510a58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x510a58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510a5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x510a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x510a60: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x510a60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x510a64: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x510a64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x510a68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x510a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510a6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x510a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x510a70: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x510a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x510a74: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x510a74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x510a78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x510a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x510a7c: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x510A7Cu;
    SET_GPR_U32(ctx, 31, 0x510A84u);
    ctx->pc = 0x510A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510A7Cu;
    // 0x510a80: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x510A7Cu, 0x510A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510A84u;
label_510a84:
    // 0x510a84: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x510a84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x510a88: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x510A88u;
    SET_GPR_U32(ctx, 31, 0x510A90u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x510A88u, 0x510A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510A90u;
label_510a90:
    // 0x510a90: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x510a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x510a94: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x510a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x510a98: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x510a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x510a9c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x510a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x510aa0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x510aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x510aa4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x510aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x510aa8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x510aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x510aac: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x510aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x510ab0: 0xa200003a  sb          $zero, 0x3A($s0)
    ctx->pc = 0x510ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x510ab4: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x510ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x510ab8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x510ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x510abc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x510abcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x510ac0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x510ac0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510ac4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x510ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x510ac8: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x510ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x510acc: 0x96230bae  lhu         $v1, 0xBAE($s1)
    ctx->pc = 0x510accu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2990)));
    // 0x510ad0: 0x96220b9a  lhu         $v0, 0xB9A($s1)
    ctx->pc = 0x510ad0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x510ad4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x510ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x510ad8: 0x86260ba0  lh          $a2, 0xBA0($s1)
    ctx->pc = 0x510ad8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x510adc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x510adcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x510ae0: 0x31c43  sra         $v1, $v1, 17
    ctx->pc = 0x510ae0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 17));
    // 0x510ae4: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x510ae4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x510ae8: 0xa2070031  sb          $a3, 0x31($s0)
    ctx->pc = 0x510ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 7));
    // 0x510aec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x510aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x510af0: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x510af0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x510af4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x510af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x510af8: 0xa2080032  sb          $t0, 0x32($s0)
    ctx->pc = 0x510af8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 8));
    // 0x510afc: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x510afcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x510b00: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x510b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x510b04: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x510b04u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x510b08: 0xa2000033  sb          $zero, 0x33($s0)
    ctx->pc = 0x510b08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b0c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x510b0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x510b10: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x510b10u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x510b14: 0xa205003b  sb          $a1, 0x3B($s0)
    ctx->pc = 0x510b14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 5));
    // 0x510b18: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x510b18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x510b1c: 0xa2000034  sb          $zero, 0x34($s0)
    ctx->pc = 0x510b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b20: 0xa2000035  sb          $zero, 0x35($s0)
    ctx->pc = 0x510b20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b24: 0xa200003d  sb          $zero, 0x3D($s0)
    ctx->pc = 0x510b24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b28: 0xa2000036  sb          $zero, 0x36($s0)
    ctx->pc = 0x510b28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 54), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b2c: 0xa2000037  sb          $zero, 0x37($s0)
    ctx->pc = 0x510b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 55), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b30: 0xa2000038  sb          $zero, 0x38($s0)
    ctx->pc = 0x510b30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b34: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x510b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x510b38: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x510b38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x510b3c: 0x14720002  bne         $v1, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x510B3Cu;
    {
        const bool branch_taken_0x510b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x510B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510B3Cu;
        // 0x510b40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510b3c) {
            ctx->pc = 0x510B48u;
            goto label_510b48;
        }
    }
    ctx->pc = 0x510B44u;
    // 0x510b44: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x510b44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_510b48:
    // 0x510b48: 0xa2090039  sb          $t1, 0x39($s0)
    ctx->pc = 0x510b48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 9));
    // 0x510b4c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x510b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x510b50: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x510b50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x510b54: 0xa203003e  sb          $v1, 0x3E($s0)
    ctx->pc = 0x510b54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 3));
    // 0x510b58: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x510b58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x510b5c: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x510B5Cu;
    {
        const bool branch_taken_0x510b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x510b5c) {
            ctx->pc = 0x510B84u;
            goto label_510b84;
        }
    }
    ctx->pc = 0x510B64u;
    // 0x510b64: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x510b64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x510b68: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x510b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x510b6c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x510b6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x510b70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x510b70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x510b74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x510b74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x510b78: 0x0  nop
    ctx->pc = 0x510b78u;
    // NOP
    // 0x510b7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x510b7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x510b80: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x510b80u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_510b84:
    // 0x510b84: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x510B84u;
    SET_GPR_U32(ctx, 31, 0x510B8Cu);
    ctx->pc = 0x510B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510B84u;
    // 0x510b88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x510B84u, 0x510B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510B8Cu;
label_510b8c:
    // 0x510b8c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x510b8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x510b90: 0x0  nop
    ctx->pc = 0x510b90u;
    // NOP
    // 0x510b94: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x510B94u;
    {
        const bool branch_taken_0x510b94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x510b94) {
            ctx->pc = 0x510B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510B94u;
            // 0x510b98: 0xa212003c  sb          $s2, 0x3C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510BA0u;
            goto label_510ba0;
        }
    }
    ctx->pc = 0x510B9Cu;
    // 0x510b9c: 0xa200003c  sb          $zero, 0x3C($s0)
    ctx->pc = 0x510b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 0));
label_510ba0:
    // 0x510ba0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x510BA0u;
    SET_GPR_U32(ctx, 31, 0x510BA8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x510BA0u, 0x510BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BA8u;
label_510ba8:
    // 0x510ba8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x510ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x510bac: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x510BACu;
    {
        const bool branch_taken_0x510bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x510BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510BACu;
        // 0x510bb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510bac) {
            ctx->pc = 0x510C14u;
            goto label_510c14;
        }
    }
    ctx->pc = 0x510BB4u;
    // 0x510bb4: 0xc144014  jal         func_510050
    ctx->pc = 0x510BB4u;
    SET_GPR_U32(ctx, 31, 0x510BBCu);
    ctx->pc = 0x510BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510BB4u;
    // 0x510bb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510050u, 0x510BB4u, 0x510BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BBCu;
label_510bbc:
    // 0x510bbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x510bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510bc0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x510BC0u;
    SET_GPR_U32(ctx, 31, 0x510BC8u);
    ctx->pc = 0x510BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510BC0u;
    // 0x510bc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x510BC0u, 0x510BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BC8u;
label_510bc8:
    // 0x510bc8: 0xc147480  jal         func_51D200
    ctx->pc = 0x510BC8u;
    SET_GPR_U32(ctx, 31, 0x510BD0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x510BC8u, 0x510BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BD0u;
label_510bd0:
    // 0x510bd0: 0x14510010  bne         $v0, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x510BD0u;
    {
        const bool branch_taken_0x510bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x510BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510BD0u;
        // 0x510bd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510bd0) {
            ctx->pc = 0x510C14u;
            goto label_510c14;
        }
    }
    ctx->pc = 0x510BD8u;
    // 0x510bd8: 0xc1548a6  jal         func_552298
    ctx->pc = 0x510BD8u;
    SET_GPR_U32(ctx, 31, 0x510BE0u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x510BD8u, 0x510BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BE0u;
label_510be0:
    // 0x510be0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x510BE0u;
    {
        const bool branch_taken_0x510be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510be0) {
            ctx->pc = 0x510BF0u;
            goto label_510bf0;
        }
    }
    ctx->pc = 0x510BE8u;
    // 0x510be8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x510BE8u;
    SET_GPR_U32(ctx, 31, 0x510BF0u);
    ctx->pc = 0x510BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510BE8u;
    // 0x510bec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x510BE8u, 0x510BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BF0u;
label_510bf0:
    // 0x510bf0: 0xc16d9bc  jal         func_5B66F0
    ctx->pc = 0x510BF0u;
    SET_GPR_U32(ctx, 31, 0x510BF8u);
    ctx->pc = 0x5B66F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66F0u, 0x510BF0u, 0x510BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BF8u;
label_510bf8:
    // 0x510bf8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x510BF8u;
    {
        const bool branch_taken_0x510bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x510BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510BF8u;
        // 0x510bfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510bf8) {
            ctx->pc = 0x510C14u;
            goto label_510c14;
        }
    }
    ctx->pc = 0x510C00u;
    // 0x510c00: 0xc154890  jal         func_552240
    ctx->pc = 0x510C00u;
    SET_GPR_U32(ctx, 31, 0x510C08u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x510C00u, 0x510C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510C08u;
label_510c08:
    // 0x510c08: 0xc154994  jal         func_552650
    ctx->pc = 0x510C08u;
    SET_GPR_U32(ctx, 31, 0x510C10u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x510C08u, 0x510C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510C10u;
label_510c10:
    // 0x510c10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x510c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_510c14:
    // 0x510c14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x510c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x510c18: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x510c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x510c1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x510c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x510c20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x510c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x510c24: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x510c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x510c28: 0x3e00008  jr          $ra
    ctx->pc = 0x510C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x510C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510C28u;
        // 0x510c2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x510C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x510C30u;
    // 0x510c30: 0x3e00008  jr          $ra
    ctx->pc = 0x510C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x510C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510C30u;
        // 0x510c34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x510C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x510C38u;
    // 0x510c38: 0x27bdf110  addiu       $sp, $sp, -0xEF0
    ctx->pc = 0x510c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963472));
    // 0x510c3c: 0x7fb10ec0  sq          $s1, 0xEC0($sp)
    ctx->pc = 0x510c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3776), GPR_VEC(ctx, 17));
    // 0x510c40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x510c40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510c44: 0x7fb20eb0  sq          $s2, 0xEB0($sp)
    ctx->pc = 0x510c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3760), GPR_VEC(ctx, 18));
    // 0x510c48: 0x7fb30ea0  sq          $s3, 0xEA0($sp)
    ctx->pc = 0x510c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3744), GPR_VEC(ctx, 19));
    // 0x510c4c: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x510c4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x510c50: 0x7fb40e90  sq          $s4, 0xE90($sp)
    ctx->pc = 0x510c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3728), GPR_VEC(ctx, 20));
    // 0x510c54: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x510c54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x510c58: 0x7fb50e80  sq          $s5, 0xE80($sp)
    ctx->pc = 0x510c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3712), GPR_VEC(ctx, 21));
    // 0x510c5c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x510c5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510c60: 0x7fb00ed0  sq          $s0, 0xED0($sp)
    ctx->pc = 0x510c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3792), GPR_VEC(ctx, 16));
    // 0x510c64: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x510c64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510c68: 0xffbf0e70  sd          $ra, 0xE70($sp)
    ctx->pc = 0x510c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3696), GPR_U64(ctx, 31));
    // 0x510c6c: 0xe7b40ee0  swc1        $f20, 0xEE0($sp)
    ctx->pc = 0x510c6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 3808), bits); }
    // 0x510c70: 0xafa00e60  sw          $zero, 0xE60($sp)
    ctx->pc = 0x510c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3680), GPR_U32(ctx, 0));
    // 0x510c74: 0xc147480  jal         func_51D200
    ctx->pc = 0x510C74u;
    SET_GPR_U32(ctx, 31, 0x510C7Cu);
    ctx->pc = 0x510C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510C74u;
    // 0x510c78: 0xafa00e64  sw          $zero, 0xE64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 3684), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x510C74u, 0x510C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510C7Cu;
label_510c7c:
    // 0x510c7c: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x510C7Cu;
    {
        const bool branch_taken_0x510c7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x510C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510C7Cu;
        // 0x510c80: 0x27b00e50  addiu       $s0, $sp, 0xE50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 3664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510c7c) {
            ctx->pc = 0x510CB8u;
            goto label_510cb8;
        }
    }
    ctx->pc = 0x510C84u;
    // 0x510c84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x510c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510c88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x510c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510c8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x510C8Cu;
    SET_GPR_U32(ctx, 31, 0x510C94u);
    ctx->pc = 0x510C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510C8Cu;
    // 0x510c90: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x510C8Cu, 0x510C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510C94u;
label_510c94:
    // 0x510c94: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x510c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x510c98: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x510c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x510c9c: 0xa3a30e50  sb          $v1, 0xE50($sp)
    ctx->pc = 0x510c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3664), (uint8_t)GPR_U32(ctx, 3));
    // 0x510ca0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x510ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510ca4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x510ca4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510ca8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x510CA8u;
    SET_GPR_U32(ctx, 31, 0x510CB0u);
    ctx->pc = 0x510CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510CA8u;
    // 0x510cac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x510CA8u, 0x510CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510CB0u;
label_510cb0:
    // 0x510cb0: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x510CB0u;
    {
        const bool branch_taken_0x510cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x510CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510CB0u;
        // 0x510cb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510cb0) {
            ctx->pc = 0x511138u;
            goto label_511138;
        }
    }
    ctx->pc = 0x510CB8u;
label_510cb8:
    // 0x510cb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x510cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510cbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x510cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510cc0: 0xc14339a  jal         func_50CE68
    ctx->pc = 0x510CC0u;
    SET_GPR_U32(ctx, 31, 0x510CC8u);
    ctx->pc = 0x510CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510CC0u;
    // 0x510cc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50CE68u, 0x510CC0u, 0x510CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510CC8u;
label_510cc8:
    // 0x510cc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x510cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510ccc: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x510CCCu;
    SET_GPR_U32(ctx, 31, 0x510CD4u);
    ctx->pc = 0x510CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510CCCu;
    // 0x510cd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x510CCCu, 0x510CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510CD4u;
label_510cd4:
    // 0x510cd4: 0x14400118  bnez        $v0, . + 4 + (0x118 << 2)
    ctx->pc = 0x510CD4u;
    {
        const bool branch_taken_0x510cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x510CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510CD4u;
        // 0x510cd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510cd4) {
            ctx->pc = 0x511138u;
            goto label_511138;
        }
    }
    ctx->pc = 0x510CDCu;
    // 0x510cdc: 0x9242003e  lbu         $v0, 0x3E($s2)
    ctx->pc = 0x510cdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 62)));
    // 0x510ce0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x510CE0u;
    {
        const bool branch_taken_0x510ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510ce0) {
            ctx->pc = 0x510CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510CE0u;
            // 0x510ce4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510CFCu;
            goto label_510cfc;
        }
    }
    ctx->pc = 0x510CE8u;
    // 0x510ce8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x510CE8u;
    SET_GPR_U32(ctx, 31, 0x510CF0u);
    ctx->pc = 0x510CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510CE8u;
    // 0x510cec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x510CE8u, 0x510CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510CF0u;
label_510cf0:
    // 0x510cf0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x510CF0u;
    {
        const bool branch_taken_0x510cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x510cf0) {
            ctx->pc = 0x510CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510CF0u;
            // 0x510cf4: 0xa240003e  sb          $zero, 0x3E($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510CF8u;
            goto label_510cf8;
        }
    }
    ctx->pc = 0x510CF8u;
label_510cf8:
    // 0x510cf8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x510cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_510cfc:
    // 0x510cfc: 0x30824000  andi        $v0, $a0, 0x4000
    ctx->pc = 0x510cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x510d00: 0x1440009f  bnez        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x510D00u;
    {
        const bool branch_taken_0x510d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x510D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510D00u;
        // 0x510d04: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510d00) {
            ctx->pc = 0x510F80u;
            goto label_510f80;
        }
    }
    ctx->pc = 0x510D08u;
    // 0x510d08: 0x9242003a  lbu         $v0, 0x3A($s2)
    ctx->pc = 0x510d08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 58)));
    // 0x510d0c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x510d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x510d10: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x510d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x510d14: 0x1c600059  bgtz        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x510D14u;
    {
        const bool branch_taken_0x510d14 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x510D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510D14u;
        // 0x510d18: 0xa242003a  sb          $v0, 0x3A($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510d14) {
            ctx->pc = 0x510E7Cu;
            goto label_510e7c;
        }
    }
    ctx->pc = 0x510D1Cu;
    // 0x510d1c: 0x86240ba4  lh          $a0, 0xBA4($s1)
    ctx->pc = 0x510d1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2980)));
    // 0x510d20: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x510d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x510d24: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x510d24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x510d28: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x510d28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x510d2c: 0x86250b9a  lh          $a1, 0xB9A($s1)
    ctx->pc = 0x510d2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x510d30: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x510D30u;
    {
        const bool branch_taken_0x510d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x510d30) {
            ctx->pc = 0x510D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510D30u;
            // 0x510d34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x510D38u;
            goto label_510d38;
        }
    }
    ctx->pc = 0x510D38u;
label_510d38:
    // 0x510d38: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x510d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x510d3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x510d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x510d40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x510d40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x510d44: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x510d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x510d48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x510d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510d4c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x510d4cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x510d50: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x510d50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x510d54: 0xa2440032  sb          $a0, 0x32($s2)
    ctx->pc = 0x510d54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 4));
    // 0x510d58: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x510d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510d5c: 0xe640002c  swc1        $f0, 0x2C($s2)
    ctx->pc = 0x510d5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 44), bits); }
    // 0x510d60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x510d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510d64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x510d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510d68: 0x1012  mflo        $v0
    ctx->pc = 0x510d68u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x510d6c: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x510d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x510d70: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x510d70u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x510d74: 0xc18baac  jal         func_62EAB0
    ctx->pc = 0x510D74u;
    SET_GPR_U32(ctx, 31, 0x510D7Cu);
    ctx->pc = 0x510D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510D74u;
    // 0x510d78: 0xa247003a  sb          $a3, 0x3A($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 58), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EAB0u, 0x510D74u, 0x510D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510D7Cu;
label_510d7c:
    // 0x510d7c: 0xc143524  jal         func_50D490
    ctx->pc = 0x510D7Cu;
    SET_GPR_U32(ctx, 31, 0x510D84u);
    ctx->pc = 0x510D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510D7Cu;
    // 0x510d80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50D490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50D490u, 0x510D7Cu, 0x510D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510D84u;
label_510d84:
    // 0x510d84: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x510d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x510d88: 0xc18bac6  jal         func_62EB18
    ctx->pc = 0x510D88u;
    SET_GPR_U32(ctx, 31, 0x510D90u);
    ctx->pc = 0x510D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510D88u;
    // 0x510d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EB18u, 0x510D88u, 0x510D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510D90u;
label_510d90:
    // 0x510d90: 0xa2420030  sb          $v0, 0x30($s2)
    ctx->pc = 0x510d90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x510d94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x510d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510d98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x510d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x510d9c: 0x8fa50e64  lw          $a1, 0xE64($sp)
    ctx->pc = 0x510d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3684)));
    // 0x510da0: 0x21540  sll         $v0, $v0, 21
    ctx->pc = 0x510da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 21));
    // 0x510da4: 0xc1435c0  jal         func_50D700
    ctx->pc = 0x510DA4u;
    SET_GPR_U32(ctx, 31, 0x510DACu);
    ctx->pc = 0x510DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510DA4u;
    // 0x510da8: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50D700u, 0x510DA4u, 0x510DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510DACu;
label_510dac:
    // 0x510dac: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x510dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x510db0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x510DB0u;
    SET_GPR_U32(ctx, 31, 0x510DB8u);
    ctx->pc = 0x510DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510DB0u;
    // 0x510db4: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x510DB0u, 0x510DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510DB8u;
label_510db8:
    // 0x510db8: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x510db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x510dbc: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x510dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x510dc0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x510dc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x510dc4: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x510DC4u;
    {
        const bool branch_taken_0x510dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x510dc4) {
            ctx->pc = 0x510DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510DC4u;
            // 0x510dc8: 0x27a60e64  addiu       $a2, $sp, 0xE64 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3684));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510DFCu;
            goto label_510dfc;
        }
    }
    ctx->pc = 0x510DCCu;
    // 0x510dcc: 0x3c06000a  lui         $a2, 0xA
    ctx->pc = 0x510dccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)10 << 16));
    // 0x510dd0: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x510dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x510dd4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x510dd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x510dd8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x510dd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x510ddc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x510ddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x510de0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x510de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510de4: 0x8e470024  lw          $a3, 0x24($s2)
    ctx->pc = 0x510de4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x510de8: 0x27a50e60  addiu       $a1, $sp, 0xE60
    ctx->pc = 0x510de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 3680));
    // 0x510dec: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x510DECu;
    SET_GPR_U32(ctx, 31, 0x510DF4u);
    ctx->pc = 0x510DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510DECu;
    // 0x510df0: 0x34c6aaaa  ori         $a2, $a2, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x510DECu, 0x510DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510DF4u;
label_510df4:
    // 0x510df4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x510df4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510df8: 0x27a60e64  addiu       $a2, $sp, 0xE64
    ctx->pc = 0x510df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3684));
label_510dfc:
    // 0x510dfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x510dfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510e00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x510e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510e04: 0xc143720  jal         func_50DC80
    ctx->pc = 0x510E04u;
    SET_GPR_U32(ctx, 31, 0x510E0Cu);
    ctx->pc = 0x510E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510E04u;
    // 0x510e08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50DC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50DC80u, 0x510E04u, 0x510E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510E0Cu;
label_510e0c:
    // 0x510e0c: 0x8fa60e64  lw          $a2, 0xE64($sp)
    ctx->pc = 0x510e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3684)));
    // 0x510e10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x510e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510e14: 0xc143894  jal         func_50E250
    ctx->pc = 0x510E14u;
    SET_GPR_U32(ctx, 31, 0x510E1Cu);
    ctx->pc = 0x510E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510E14u;
    // 0x510e18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50E250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50E250u, 0x510E14u, 0x510E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510E1Cu;
label_510e1c:
    // 0x510e1c: 0x8e460024  lw          $a2, 0x24($s2)
    ctx->pc = 0x510e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x510e20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x510e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510e24: 0xc18b698  jal         func_62DA60
    ctx->pc = 0x510E24u;
    SET_GPR_U32(ctx, 31, 0x510E2Cu);
    ctx->pc = 0x510E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510E24u;
    // 0x510e28: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62DA60u, 0x510E24u, 0x510E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510E2Cu;
label_510e2c:
    // 0x510e2c: 0xc18b6b8  jal         func_62DAE0
    ctx->pc = 0x510E2Cu;
    SET_GPR_U32(ctx, 31, 0x510E34u);
    ctx->pc = 0x510E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510E2Cu;
    // 0x510e30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62DAE0u, 0x510E2Cu, 0x510E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510E34u;
label_510e34:
    // 0x510e34: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x510E34u;
    {
        const bool branch_taken_0x510e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510e34) {
            ctx->pc = 0x510E58u;
            goto label_510e58;
        }
    }
    ctx->pc = 0x510E3Cu;
    // 0x510e3c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x510e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x510e40: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x510e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x510e44: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x510e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x510e48: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x510e48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x510e4c: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x510e4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x510e50: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x510e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x510e54: 0xa2420030  sb          $v0, 0x30($s2)
    ctx->pc = 0x510e54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 2));
label_510e58:
    // 0x510e58: 0xc144014  jal         func_510050
    ctx->pc = 0x510E58u;
    SET_GPR_U32(ctx, 31, 0x510E60u);
    ctx->pc = 0x510E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510E58u;
    // 0x510e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510050u, 0x510E58u, 0x510E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510E60u;
label_510e60:
    // 0x510e60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x510e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510e64: 0xc14df54  jal         func_537D50
    ctx->pc = 0x510E64u;
    SET_GPR_U32(ctx, 31, 0x510E6Cu);
    ctx->pc = 0x510E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510E64u;
    // 0x510e68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x510E64u, 0x510E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510E6Cu;
label_510e6c:
    // 0x510e6c: 0x8fa60e64  lw          $a2, 0xE64($sp)
    ctx->pc = 0x510e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3684)));
    // 0x510e70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x510e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510e74: 0xc143fa4  jal         func_50FE90
    ctx->pc = 0x510E74u;
    SET_GPR_U32(ctx, 31, 0x510E7Cu);
    ctx->pc = 0x510E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510E74u;
    // 0x510e78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50FE90u, 0x510E74u, 0x510E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510E7Cu;
label_510e7c:
    // 0x510e7c: 0x92440032  lbu         $a0, 0x32($s2)
    ctx->pc = 0x510e7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
    // 0x510e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x510e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510e84: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x510e84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x510e88: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x510e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x510e8c: 0xa2240215  sb          $a0, 0x215($s1)
    ctx->pc = 0x510e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 4));
    // 0x510e90: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x510e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x510e94: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x510e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x510e98: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x510e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x510e9c: 0xae240210  sw          $a0, 0x210($s1)
    ctx->pc = 0x510e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 4));
    // 0x510ea0: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x510ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x510ea4: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x510ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x510ea8: 0xc640002c  lwc1        $f0, 0x2C($s2)
    ctx->pc = 0x510ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x510eac: 0x1465000a  bne         $v1, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x510EACu;
    {
        const bool branch_taken_0x510eac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x510EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510EACu;
        // 0x510eb0: 0xe6200208  swc1        $f0, 0x208($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x510eac) {
            ctx->pc = 0x510ED8u;
            goto label_510ed8;
        }
    }
    ctx->pc = 0x510EB4u;
    // 0x510eb4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x510eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x510eb8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x510eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x510ebc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x510ebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x510ec0: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x510ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x510ec4: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x510ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x510ec8: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x510ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x510ecc: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x510eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x510ed0: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x510ed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x510ed4: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x510ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
label_510ed8:
    // 0x510ed8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x510ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x510edc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x510edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x510ee0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x510ee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x510ee4: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x510ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x510ee8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x510ee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x510eec: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x510eecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x510ef0: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x510ef0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x510ef4: 0x0  nop
    ctx->pc = 0x510ef4u;
    // NOP
    // 0x510ef8: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x510EF8u;
    {
        const bool branch_taken_0x510ef8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x510ef8) {
            ctx->pc = 0x510F50u;
            goto label_510f50;
        }
    }
    ctx->pc = 0x510F00u;
    // 0x510f00: 0xc144240  jal         func_510900
    ctx->pc = 0x510F00u;
    SET_GPR_U32(ctx, 31, 0x510F08u);
    ctx->pc = 0x510F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510F00u;
    // 0x510f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510900u;
    goto label_510900;
    ctx->pc = 0x510F08u;
label_510f08:
    // 0x510f08: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x510F08u;
    {
        const bool branch_taken_0x510f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510f08) {
            ctx->pc = 0x510F50u;
            goto label_510f50;
        }
    }
    ctx->pc = 0x510F10u;
    // 0x510f10: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x510f10u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x510f14: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x510F14u;
    SET_GPR_U32(ctx, 31, 0x510F1Cu);
    ctx->pc = 0x510F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510F14u;
    // 0x510f18: 0xc6340b18  lwc1        $f20, 0xB18($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x510F14u, 0x510F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510F1Cu;
label_510f1c:
    // 0x510f1c: 0x16020014  bne         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x510F1Cu;
    {
        const bool branch_taken_0x510f1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x510f1c) {
            ctx->pc = 0x510F70u;
            goto label_510f70;
        }
    }
    ctx->pc = 0x510F24u;
    // 0x510f24: 0x3c014396  lui         $at, 0x4396
    ctx->pc = 0x510f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17302 << 16));
    // 0x510f28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x510f28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x510f2c: 0x0  nop
    ctx->pc = 0x510f2cu;
    // NOP
    // 0x510f30: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x510f30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x510f34: 0x0  nop
    ctx->pc = 0x510f34u;
    // NOP
    // 0x510f38: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x510F38u;
    {
        const bool branch_taken_0x510f38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x510F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510F38u;
        // 0x510f3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510f38) {
            ctx->pc = 0x510F70u;
            goto label_510f70;
        }
    }
    ctx->pc = 0x510F40u;
    // 0x510f40: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x510F40u;
    SET_GPR_U32(ctx, 31, 0x510F48u);
    ctx->pc = 0x510F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510F40u;
    // 0x510f44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x510F40u, 0x510F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510F48u;
label_510f48:
    // 0x510f48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x510F48u;
    {
        const bool branch_taken_0x510f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x510f48) {
            ctx->pc = 0x510F70u;
            goto label_510f70;
        }
    }
    ctx->pc = 0x510F50u;
label_510f50:
    // 0x510f50: 0xc144490  jal         func_511240
    ctx->pc = 0x510F50u;
    SET_GPR_U32(ctx, 31, 0x510F58u);
    ctx->pc = 0x510F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510F50u;
    // 0x510f54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511240u, 0x510F50u, 0x510F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510F58u;
label_510f58:
    // 0x510f58: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x510F58u;
    {
        const bool branch_taken_0x510f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x510F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510F58u;
        // 0x510f5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510f58) {
            ctx->pc = 0x510F70u;
            goto label_510f70;
        }
    }
    ctx->pc = 0x510F60u;
    // 0x510f60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x510f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510f64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x510f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510f68: 0xc143ee0  jal         func_50FB80
    ctx->pc = 0x510F68u;
    SET_GPR_U32(ctx, 31, 0x510F70u);
    ctx->pc = 0x510F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510F68u;
    // 0x510f6c: 0x24070007  addiu       $a3, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50FB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50FB80u, 0x510F68u, 0x510F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510F70u;
label_510f70:
    // 0x510f70: 0xc1441d6  jal         func_510758
    ctx->pc = 0x510F70u;
    SET_GPR_U32(ctx, 31, 0x510F78u);
    ctx->pc = 0x510F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510F70u;
    // 0x510f74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510758u, 0x510F70u, 0x510F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510F78u;
label_510f78:
    // 0x510f78: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x510F78u;
    {
        const bool branch_taken_0x510f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x510F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510F78u;
        // 0x510f7c: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510f78) {
            ctx->pc = 0x510FC4u;
            goto label_510fc4;
        }
    }
    ctx->pc = 0x510F80u;
label_510f80:
    // 0x510f80: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x510f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x510f84: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x510F84u;
    {
        const bool branch_taken_0x510f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x510F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510F84u;
        // 0x510f88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510f84) {
            ctx->pc = 0x510FB0u;
            goto label_510fb0;
        }
    }
    ctx->pc = 0x510F8Cu;
    // 0x510f8c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x510f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x510f90: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x510f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x510f94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x510f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x510f98: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x510f98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x510f9c: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x510f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x510fa0: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x510fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x510fa4: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x510fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x510fa8: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x510fa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x510fac: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x510facu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
label_510fb0:
    // 0x510fb0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x510fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510fb4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x510fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510fb8: 0xc143ee0  jal         func_50FB80
    ctx->pc = 0x510FB8u;
    SET_GPR_U32(ctx, 31, 0x510FC0u);
    ctx->pc = 0x510FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510FB8u;
    // 0x510fbc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50FB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50FB80u, 0x510FB8u, 0x510FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510FC0u;
label_510fc0:
    // 0x510fc0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x510fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_510fc4:
    // 0x510fc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x510fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510fc8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x510fc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x510fcc: 0x1464005a  bne         $v1, $a0, . + 4 + (0x5A << 2)
    ctx->pc = 0x510FCCu;
    {
        const bool branch_taken_0x510fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x510FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510FCCu;
        // 0x510fd0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510fcc) {
            ctx->pc = 0x511138u;
            goto label_511138;
        }
    }
    ctx->pc = 0x510FD4u;
    // 0x510fd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x510fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510fd8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x510fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510fdc: 0xc14411e  jal         func_510478
    ctx->pc = 0x510FDCu;
    SET_GPR_U32(ctx, 31, 0x510FE4u);
    ctx->pc = 0x510FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510FDCu;
    // 0x510fe0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510478u, 0x510FDCu, 0x510FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510FE4u;
label_510fe4:
    // 0x510fe4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x510fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510fe8: 0xc144094  jal         func_510250
    ctx->pc = 0x510FE8u;
    SET_GPR_U32(ctx, 31, 0x510FF0u);
    ctx->pc = 0x510FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510FE8u;
    // 0x510fec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510250u, 0x510FE8u, 0x510FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510FF0u;
label_510ff0:
    // 0x510ff0: 0xc144b5a  jal         func_512D68
    ctx->pc = 0x510FF0u;
    SET_GPR_U32(ctx, 31, 0x510FF8u);
    ctx->pc = 0x510FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510FF0u;
    // 0x510ff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512D68u, 0x510FF0u, 0x510FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510FF8u;
label_510ff8:
    // 0x510ff8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x510ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510ffc: 0xc144154  jal         func_510550
    ctx->pc = 0x510FFCu;
    SET_GPR_U32(ctx, 31, 0x511004u);
    ctx->pc = 0x511000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510FFCu;
    // 0x511000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510550u, 0x510FFCu, 0x511004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511004u;
label_511004:
    // 0x511004: 0x1280004c  beqz        $s4, . + 4 + (0x4C << 2)
    ctx->pc = 0x511004u;
    {
        const bool branch_taken_0x511004 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x511008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511004u;
        // 0x511008: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511004) {
            ctx->pc = 0x511138u;
            goto label_511138;
        }
    }
    ctx->pc = 0x51100Cu;
    // 0x51100c: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x51100cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x511010: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x511010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x511014: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x511014u;
    {
        const bool branch_taken_0x511014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511014u;
        // 0x511018: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511014) {
            ctx->pc = 0x511138u;
            goto label_511138;
        }
    }
    ctx->pc = 0x51101Cu;
    // 0x51101c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51101cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511020: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x511020u;
    SET_GPR_U32(ctx, 31, 0x511028u);
    ctx->pc = 0x511024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511020u;
    // 0x511024: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x511020u, 0x511028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511028u;
label_511028:
    // 0x511028: 0x2c420033  sltiu       $v0, $v0, 0x33
    ctx->pc = 0x511028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x51102c: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x51102Cu;
    {
        const bool branch_taken_0x51102c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x511030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51102Cu;
        // 0x511030: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51102c) {
            ctx->pc = 0x511138u;
            goto label_511138;
        }
    }
    ctx->pc = 0x511034u;
    // 0x511034: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x511034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x511038: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x511038u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51103c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x51103cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x511040: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x511040u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x511044: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x511044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x511048: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x511048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51104c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x51104cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x511050: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x511050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x511054: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x511054u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x511058: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x511058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x51105c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x51105cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x511060: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x511060u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x511064: 0x0  nop
    ctx->pc = 0x511064u;
    // NOP
    // 0x511068: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x511068u;
    {
        const bool branch_taken_0x511068 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511068u;
        // 0x51106c: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x511068) {
            ctx->pc = 0x5110B0u;
            goto label_5110b0;
        }
    }
    ctx->pc = 0x511070u;
    // 0x511070: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x511070u;
    SET_GPR_U32(ctx, 31, 0x511078u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x511070u, 0x511078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511078u;
label_511078:
    // 0x511078: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x511078u;
    {
        const bool branch_taken_0x511078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511078u;
        // 0x51107c: 0xc7a10e60  lwc1        $f1, 0xE60($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 3680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x511078) {
            ctx->pc = 0x51109Cu;
            goto label_51109c;
        }
    }
    ctx->pc = 0x511080u;
    // 0x511080: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x511080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x511084: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x511084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x511088: 0x0  nop
    ctx->pc = 0x511088u;
    // NOP
    // 0x51108c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x51108cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x511090: 0x0  nop
    ctx->pc = 0x511090u;
    // NOP
    // 0x511094: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x511094u;
    {
        const bool branch_taken_0x511094 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x511094) {
            ctx->pc = 0x511128u;
            goto label_511128;
        }
    }
    ctx->pc = 0x51109Cu;
label_51109c:
    // 0x51109c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x51109cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5110a0: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5110a0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5110a4: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5110a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5110a8: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5110a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5110ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5110acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5110b0:
    // 0x5110b0: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x5110b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5110b4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5110b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5110b8: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5110b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5110bc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5110bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5110c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5110c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5110c4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5110c4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5110c8: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x5110c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5110cc: 0x0  nop
    ctx->pc = 0x5110ccu;
    // NOP
    // 0x5110d0: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x5110D0u;
    {
        const bool branch_taken_0x5110d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5110D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5110D0u;
        // 0x5110d4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5110d0) {
            ctx->pc = 0x511138u;
            goto label_511138;
        }
    }
    ctx->pc = 0x5110D8u;
    // 0x5110d8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5110D8u;
    SET_GPR_U32(ctx, 31, 0x5110E0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5110D8u, 0x5110E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5110E0u;
label_5110e0:
    // 0x5110e0: 0x12820015  beq         $s4, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5110E0u;
    {
        const bool branch_taken_0x5110e0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5110E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5110E0u;
        // 0x5110e4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5110e0) {
            ctx->pc = 0x511138u;
            goto label_511138;
        }
    }
    ctx->pc = 0x5110E8u;
    // 0x5110e8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5110E8u;
    SET_GPR_U32(ctx, 31, 0x5110F0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5110E8u, 0x5110F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5110F0u;
label_5110f0:
    // 0x5110f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5110F0u;
    {
        const bool branch_taken_0x5110f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5110f0) {
            ctx->pc = 0x511128u;
            goto label_511128;
        }
    }
    ctx->pc = 0x5110F8u;
    // 0x5110f8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5110F8u;
    SET_GPR_U32(ctx, 31, 0x511100u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5110F8u, 0x511100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511100u;
label_511100:
    // 0x511100: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x511100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x511104: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x511104u;
    SET_GPR_U32(ctx, 31, 0x51110Cu);
    ctx->pc = 0x511108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511104u;
    // 0x511108: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x511104u, 0x51110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51110Cu;
label_51110c:
    // 0x51110c: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x51110cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x511110: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x511110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x511114: 0x0  nop
    ctx->pc = 0x511114u;
    // NOP
    // 0x511118: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x511118u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51111c: 0x0  nop
    ctx->pc = 0x51111cu;
    // NOP
    // 0x511120: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x511120u;
    {
        const bool branch_taken_0x511120 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x511124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511120u;
        // 0x511124: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511120) {
            ctx->pc = 0x511138u;
            goto label_511138;
        }
    }
    ctx->pc = 0x511128u;
label_511128:
    // 0x511128: 0xc141780  jal         func_505E00
    ctx->pc = 0x511128u;
    SET_GPR_U32(ctx, 31, 0x511130u);
    ctx->pc = 0x51112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511128u;
    // 0x51112c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505E00u, 0x511128u, 0x511130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511130u;
label_511130:
    // 0x511130: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x511130u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x511134: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x511134u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_511138:
    // 0x511138: 0x7bb00ed0  lq          $s0, 0xED0($sp)
    ctx->pc = 0x511138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3792)));
    // 0x51113c: 0x7bb10ec0  lq          $s1, 0xEC0($sp)
    ctx->pc = 0x51113cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3776)));
    // 0x511140: 0x7bb20eb0  lq          $s2, 0xEB0($sp)
    ctx->pc = 0x511140u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 3760)));
    // 0x511144: 0x7bb30ea0  lq          $s3, 0xEA0($sp)
    ctx->pc = 0x511144u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3744)));
    // 0x511148: 0x7bb40e90  lq          $s4, 0xE90($sp)
    ctx->pc = 0x511148u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3728)));
    // 0x51114c: 0x7bb50e80  lq          $s5, 0xE80($sp)
    ctx->pc = 0x51114cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3712)));
    // 0x511150: 0xdfbf0e70  ld          $ra, 0xE70($sp)
    ctx->pc = 0x511150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3696)));
    // 0x511154: 0xc7b40ee0  lwc1        $f20, 0xEE0($sp)
    ctx->pc = 0x511154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 3808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x511158: 0x3e00008  jr          $ra
    ctx->pc = 0x511158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511158u;
        // 0x51115c: 0x27bd0ef0  addiu       $sp, $sp, 0xEF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3824));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511160u;
    // 0x511160: 0x24860150  addiu       $a2, $a0, 0x150
    ctx->pc = 0x511160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x511164: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x511164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x511168: 0xacc20024  sw          $v0, 0x24($a2)
    ctx->pc = 0x511168u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 2));
    // 0x51116c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x51116cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x511170: 0xa0c00032  sb          $zero, 0x32($a2)
    ctx->pc = 0x511170u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x511174: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x511174u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x511178: 0xa0c0003a  sb          $zero, 0x3A($a2)
    ctx->pc = 0x511178u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x51117c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51117cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511180: 0x94850bae  lhu         $a1, 0xBAE($a0)
    ctx->pc = 0x511180u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2990)));
    // 0x511184: 0x94830b9a  lhu         $v1, 0xB9A($a0)
    ctx->pc = 0x511184u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2970)));
    // 0x511188: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x511188u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x51118c: 0x84890ba0  lh          $t1, 0xBA0($a0)
    ctx->pc = 0x51118cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x511190: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x511190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x511194: 0x52c43  sra         $a1, $a1, 17
    ctx->pc = 0x511194u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 17));
    // 0x511198: 0x31c43  sra         $v1, $v1, 17
    ctx->pc = 0x511198u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 17));
    // 0x51119c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x51119cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x5111a0: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x5111a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x5111a4: 0xe5382a  slt         $a3, $a3, $a1
    ctx->pc = 0x5111a4u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5111a8: 0x24a3001f  addiu       $v1, $a1, 0x1F
    ctx->pc = 0x5111a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
    // 0x5111ac: 0xa7180b  movn        $v1, $a1, $a3
    ctx->pc = 0x5111acu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x5111b0: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x5111b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x5111b4: 0x1034023  subu        $t0, $t0, $v1
    ctx->pc = 0x5111b4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x5111b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5111B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5111BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5111B8u;
        // 0x5111bc: 0xa0c8003b  sb          $t0, 0x3B($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 59), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5111B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5111C0u;
    // 0x5111c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5111c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5111c4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5111c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5111c8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5111c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5111cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5111ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5111d0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5111d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5111d4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5111d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5111d8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5111D8u;
    {
        const bool branch_taken_0x5111d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5111d8) {
            ctx->pc = 0x511228u;
            goto label_511228;
        }
    }
    ctx->pc = 0x5111E0u;
    // 0x5111e0: 0xc144490  jal         func_511240
    ctx->pc = 0x5111E0u;
    SET_GPR_U32(ctx, 31, 0x5111E8u);
    ctx->pc = 0x511240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511240u, 0x5111E0u, 0x5111E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5111E8u;
label_5111e8:
    // 0x5111e8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5111E8u;
    {
        const bool branch_taken_0x5111e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5111e8) {
            ctx->pc = 0x511228u;
            goto label_511228;
        }
    }
    ctx->pc = 0x5111F0u;
    // 0x5111f0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5111F0u;
    SET_GPR_U32(ctx, 31, 0x5111F8u);
    ctx->pc = 0x5111F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5111F0u;
    // 0x5111f4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5111F0u, 0x5111F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5111F8u;
label_5111f8:
    // 0x5111f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5111f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5111fc: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x5111fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x511200: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x511200u;
    {
        const bool branch_taken_0x511200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x511204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511200u;
        // 0x511204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511200) {
            ctx->pc = 0x511220u;
            goto label_511220;
        }
    }
    ctx->pc = 0x511208u;
    // 0x511208: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x511208u;
    SET_GPR_U32(ctx, 31, 0x511210u);
    ctx->pc = 0x51120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511208u;
    // 0x51120c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x511208u, 0x511210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511210u;
label_511210:
    // 0x511210: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x511210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511214: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x511214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511218: 0xc151888  jal         func_546220
    ctx->pc = 0x511218u;
    SET_GPR_U32(ctx, 31, 0x511220u);
    ctx->pc = 0x51121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511218u;
    // 0x51121c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x511218u, 0x511220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511220u;
label_511220:
    // 0x511220: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x511220u;
    {
        const bool branch_taken_0x511220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511220u;
        // 0x511224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511220) {
            ctx->pc = 0x511230u;
            goto label_511230;
        }
    }
    ctx->pc = 0x511228u;
label_511228:
    // 0x511228: 0xc151b24  jal         func_546C90
    ctx->pc = 0x511228u;
    SET_GPR_U32(ctx, 31, 0x511230u);
    ctx->pc = 0x51122Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511228u;
    // 0x51122c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546C90u, 0x511228u, 0x511230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511230u;
label_511230:
    // 0x511230: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x511230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x511234: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x511234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x511238: 0x3e00008  jr          $ra
    ctx->pc = 0x511238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511238u;
        // 0x51123c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511240u;
}
