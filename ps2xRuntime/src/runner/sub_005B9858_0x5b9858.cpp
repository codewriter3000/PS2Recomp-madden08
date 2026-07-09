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

// Function: sub_005B9858
// Address: 0x5b9858 - 0x5b9b88
void sub_005B9858_0x5b9858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B9858_0x5b9858");
#endif

    switch (ctx->pc) {
        case 0x5b98c4u: goto label_5b98c4;
        case 0x5b98d0u: goto label_5b98d0;
        case 0x5b98dcu: goto label_5b98dc;
        case 0x5b98e8u: goto label_5b98e8;
        case 0x5b9908u: goto label_5b9908;
        case 0x5b9934u: goto label_5b9934;
        case 0x5b9948u: goto label_5b9948;
        case 0x5b9954u: goto label_5b9954;
        case 0x5b9964u: goto label_5b9964;
        case 0x5b9984u: goto label_5b9984;
        case 0x5b9998u: goto label_5b9998;
        case 0x5b9a4cu: goto label_5b9a4c;
        case 0x5b9a64u: goto label_5b9a64;
        case 0x5b9a88u: goto label_5b9a88;
        case 0x5b9a98u: goto label_5b9a98;
        case 0x5b9aa0u: goto label_5b9aa0;
        case 0x5b9adcu: goto label_5b9adc;
        default: break;
    }

    ctx->pc = 0x5b9858u;

    // 0x5b9858: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5b9858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5b985c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b985cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b9860: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b9860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b9864: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5b9864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5b9868: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5b9868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5b986c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b986cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9870: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5b9870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5b9874: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5b9874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9878: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x5b9878u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x5b987c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5b987cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9880: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x5b9880u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x5b9884: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x5b9884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5b9888: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5b9888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5b988c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5b988cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9890: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5b9890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5b9894: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5b9894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5b9898: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5b9898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5b989c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5b989cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5b98a0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b98a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b98a4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b98a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5b98a8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x5b98a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b98ac: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x5b98acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b98b0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x5b98b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5b98b4: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x5b98b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5b98b8: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x5b98b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5b98bc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5B98BCu;
    SET_GPR_U32(ctx, 31, 0x5B98C4u);
    ctx->pc = 0x5B98C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B98BCu;
    // 0x5b98c0: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5B98BCu, 0x5B98C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B98C4u;
label_5b98c4:
    // 0x5b98c4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5b98c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b98c8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5B98C8u;
    SET_GPR_U32(ctx, 31, 0x5B98D0u);
    ctx->pc = 0x5B98CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B98C8u;
    // 0x5b98cc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5B98C8u, 0x5B98D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B98D0u;
label_5b98d0:
    // 0x5b98d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5b98d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b98d4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5B98D4u;
    SET_GPR_U32(ctx, 31, 0x5B98DCu);
    ctx->pc = 0x5B98D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B98D4u;
    // 0x5b98d8: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5B98D4u, 0x5B98DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B98DCu;
label_5b98dc:
    // 0x5b98dc: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5b98dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5b98e0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5B98E0u;
    SET_GPR_U32(ctx, 31, 0x5B98E8u);
    ctx->pc = 0x5B98E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B98E0u;
    // 0x5b98e4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5B98E0u, 0x5B98E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B98E8u;
label_5b98e8:
    // 0x5b98e8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5b98e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b98ec: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x5b98ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x5b98f0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B98F0u;
    {
        const bool branch_taken_0x5b98f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b98f0) {
            ctx->pc = 0x5B9900u;
            goto label_5b9900;
        }
    }
    ctx->pc = 0x5B98F8u;
    // 0x5b98f8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5b98f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5b98fc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b98fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_5b9900:
    // 0x5b9900: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5B9900u;
    SET_GPR_U32(ctx, 31, 0x5B9908u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B9900u, 0x5B9908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9908u;
label_5b9908:
    // 0x5b9908: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5b9908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5b990c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B990Cu;
    {
        const bool branch_taken_0x5b990c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B9910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B990Cu;
        // 0x5b9910: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b990c) {
            ctx->pc = 0x5B9924u;
            goto label_5b9924;
        }
    }
    ctx->pc = 0x5B9914u;
    // 0x5b9914: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5b9914u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b9918: 0x0  nop
    ctx->pc = 0x5b9918u;
    // NOP
    // 0x5b991c: 0x4501008e  bc1t        . + 4 + (0x8E << 2)
    ctx->pc = 0x5B991Cu;
    {
        const bool branch_taken_0x5b991c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B9920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B991Cu;
        // 0x5b9920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b991c) {
            ctx->pc = 0x5B9B58u;
            goto label_5b9b58;
        }
    }
    ctx->pc = 0x5B9924u;
label_5b9924:
    // 0x5b9924: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b9924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9928: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b9928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b992c: 0xc16e468  jal         func_5B91A0
    ctx->pc = 0x5B992Cu;
    SET_GPR_U32(ctx, 31, 0x5B9934u);
    ctx->pc = 0x5B9930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B992Cu;
    // 0x5b9930: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B91A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B91A0u, 0x5B992Cu, 0x5B9934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9934u;
label_5b9934:
    // 0x5b9934: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x5b9934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5b9938: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5b9938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b993c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x5b993cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9940: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5B9940u;
    SET_GPR_U32(ctx, 31, 0x5B9948u);
    ctx->pc = 0x5B9944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9940u;
    // 0x5b9944: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5B9940u, 0x5B9948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9948u;
label_5b9948:
    // 0x5b9948: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5b9948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b994c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5B994Cu;
    SET_GPR_U32(ctx, 31, 0x5B9954u);
    ctx->pc = 0x5B9950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B994Cu;
    // 0x5b9950: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5B994Cu, 0x5B9954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9954u;
label_5b9954:
    // 0x5b9954: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b9954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9958: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x5b9958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x5b995c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B995Cu;
    SET_GPR_U32(ctx, 31, 0x5B9964u);
    ctx->pc = 0x5B9960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B995Cu;
    // 0x5b9960: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B995Cu, 0x5B9964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9964u;
label_5b9964:
    // 0x5b9964: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x5b9964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x5b9968: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x5b9968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x5b996c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b996cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b9970: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5B9970u;
    {
        const bool branch_taken_0x5b9970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b9970) {
            ctx->pc = 0x5B99C8u;
            goto label_5b99c8;
        }
    }
    ctx->pc = 0x5B9978u;
    // 0x5b9978: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x5b9978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5b997c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B997Cu;
    SET_GPR_U32(ctx, 31, 0x5B9984u);
    ctx->pc = 0x5B9980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B997Cu;
    // 0x5b9980: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B997Cu, 0x5B9984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9984u;
label_5b9984:
    // 0x5b9984: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b9984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9988: 0x1027c2  srl         $a0, $s0, 31
    ctx->pc = 0x5b9988u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x5b998c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x5b998cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x5b9990: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x5B9990u;
    SET_GPR_U32(ctx, 31, 0x5B9998u);
    ctx->pc = 0x5B9994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9990u;
    // 0x5b9994: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x5B9990u, 0x5B9998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9998u;
label_5b9998:
    // 0x5b9998: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5b9998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b999c: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x5b999cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x5b99a0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x5b99a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5b99a4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5b99a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5b99a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B99A8u;
    {
        const bool branch_taken_0x5b99a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B99ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B99A8u;
        // 0x5b99ac: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b99a8) {
            ctx->pc = 0x5B99C8u;
            goto label_5b99c8;
        }
    }
    ctx->pc = 0x5B99B0u;
    // 0x5b99b0: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x5b99b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x5b99b4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b99b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b99b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b99b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b99bc: 0x0  nop
    ctx->pc = 0x5b99bcu;
    // NOP
    // 0x5b99c0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5b99c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5b99c4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x5b99c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_5b99c8:
    // 0x5b99c8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5b99c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5b99cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b99ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b99d0: 0x0  nop
    ctx->pc = 0x5b99d0u;
    // NOP
    // 0x5b99d4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5b99d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b99d8: 0x0  nop
    ctx->pc = 0x5b99d8u;
    // NOP
    // 0x5b99dc: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5B99DCu;
    {
        const bool branch_taken_0x5b99dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B99E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B99DCu;
        // 0x5b99e0: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b99dc) {
            ctx->pc = 0x5B9A28u;
            goto label_5b9a28;
        }
    }
    ctx->pc = 0x5B99E4u;
    // 0x5b99e4: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x5b99e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x5b99e8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5b99e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5b99ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b99ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b99f0: 0x0  nop
    ctx->pc = 0x5b99f0u;
    // NOP
    // 0x5b99f4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5b99f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b99f8: 0x0  nop
    ctx->pc = 0x5b99f8u;
    // NOP
    // 0x5b99fc: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5B99FCu;
    {
        const bool branch_taken_0x5b99fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B9A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B99FCu;
        // 0x5b9a00: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b99fc) {
            ctx->pc = 0x5B9A30u;
            goto label_5b9a30;
        }
    }
    ctx->pc = 0x5B9A04u;
    // 0x5b9a04: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5b9a04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5b9a08: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x5b9a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x5b9a0c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x5b9a0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x5b9a10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b9a10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b9a14: 0x0  nop
    ctx->pc = 0x5b9a14u;
    // NOP
    // 0x5b9a18: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b9a18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b9a1c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x5b9a1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5b9a20: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5b9a20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5b9a24: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x5b9a24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_5b9a28:
    // 0x5b9a28: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b9a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b9a2c: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x5b9a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_5b9a30:
    // 0x5b9a30: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x5b9a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x5b9a34: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5b9a34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5b9a38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b9a38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b9a3c: 0x0  nop
    ctx->pc = 0x5b9a3cu;
    // NOP
    // 0x5b9a40: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x5b9a40u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x5b9a44: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5B9A44u;
    SET_GPR_U32(ctx, 31, 0x5B9A4Cu);
    ctx->pc = 0x5B9A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9A44u;
    // 0x5b9a48: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5B9A44u, 0x5B9A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9A4Cu;
label_5b9a4c:
    // 0x5b9a4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b9a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9a50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b9a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b9a54: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B9A54u;
    {
        const bool branch_taken_0x5b9a54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9A54u;
        // 0x5b9a58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9a54) {
            ctx->pc = 0x5B9A78u;
            goto label_5b9a78;
        }
    }
    ctx->pc = 0x5B9A5Cu;
    // 0x5b9a5c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5B9A5Cu;
    SET_GPR_U32(ctx, 31, 0x5B9A64u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B9A5Cu, 0x5B9A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9A64u;
label_5b9a64:
    // 0x5b9a64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5b9a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b9a68: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B9A68u;
    {
        const bool branch_taken_0x5b9a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b9a68) {
            ctx->pc = 0x5B9A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9A68u;
            // 0x5b9a6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9A78u;
            goto label_5b9a78;
        }
    }
    ctx->pc = 0x5B9A70u;
    // 0x5b9a70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B9A70u;
    {
        const bool branch_taken_0x5b9a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9A70u;
        // 0x5b9a74: 0xa2300215  sb          $s0, 0x215($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9a70) {
            ctx->pc = 0x5B9A88u;
            goto label_5b9a88;
        }
    }
    ctx->pc = 0x5B9A78u;
label_5b9a78:
    // 0x5b9a78: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x5b9a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5b9a7c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5b9a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9a80: 0xc16e514  jal         func_5B9450
    ctx->pc = 0x5B9A80u;
    SET_GPR_U32(ctx, 31, 0x5B9A88u);
    ctx->pc = 0x5B9A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9A80u;
    // 0x5b9a84: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9450u, 0x5B9A80u, 0x5B9A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9A88u;
label_5b9a88:
    // 0x5b9a88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5b9a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9a8c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5b9a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9a90: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5B9A90u;
    SET_GPR_U32(ctx, 31, 0x5B9A98u);
    ctx->pc = 0x5B9A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9A90u;
    // 0x5b9a94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5B9A90u, 0x5B9A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9A98u;
label_5b9a98:
    // 0x5b9a98: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5B9A98u;
    SET_GPR_U32(ctx, 31, 0x5B9AA0u);
    ctx->pc = 0x5B9A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9A98u;
    // 0x5b9a9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5B9A98u, 0x5B9AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9AA0u;
label_5b9aa0:
    // 0x5b9aa0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5b9aa0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5b9aa4: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x5b9aa4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b9aa8: 0x0  nop
    ctx->pc = 0x5b9aa8u;
    // NOP
    // 0x5b9aac: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x5B9AACu;
    {
        const bool branch_taken_0x5b9aac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9AACu;
        // 0x5b9ab0: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9aac) {
            ctx->pc = 0x5B9AD4u;
            goto label_5b9ad4;
        }
    }
    ctx->pc = 0x5B9AB4u;
    // 0x5b9ab4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5b9ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5b9ab8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b9ab8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b9abc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b9abcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b9ac0: 0x0  nop
    ctx->pc = 0x5b9ac0u;
    // NOP
    // 0x5b9ac4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b9ac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b9ac8: 0x0  nop
    ctx->pc = 0x5b9ac8u;
    // NOP
    // 0x5b9acc: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x5B9ACCu;
    {
        const bool branch_taken_0x5b9acc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b9acc) {
            ctx->pc = 0x5B9B20u;
            goto label_5b9b20;
        }
    }
    ctx->pc = 0x5B9AD4u;
label_5b9ad4:
    // 0x5b9ad4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5B9AD4u;
    SET_GPR_U32(ctx, 31, 0x5B9ADCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B9AD4u, 0x5B9ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9ADCu;
label_5b9adc:
    // 0x5b9adc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5b9adcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9ae0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5b9ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5b9ae4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B9AE4u;
    {
        const bool branch_taken_0x5b9ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B9AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9AE4u;
        // 0x5b9ae8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9ae4) {
            ctx->pc = 0x5B9B04u;
            goto label_5b9b04;
        }
    }
    ctx->pc = 0x5B9AECu;
    // 0x5b9aec: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b9aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b9af0: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x5b9af0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5b9af4: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x5b9af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x5b9af8: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x5b9af8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x5b9afc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5B9AFCu;
    {
        const bool branch_taken_0x5b9afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9AFCu;
        // 0x5b9b00: 0xae320210  sw          $s2, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9afc) {
            ctx->pc = 0x5B9B54u;
            goto label_5b9b54;
        }
    }
    ctx->pc = 0x5B9B04u;
label_5b9b04:
    // 0x5b9b04: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5b9b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b9b08: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5b9b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b9b0c: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x5b9b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5b9b10: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x5b9b10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x5b9b14: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x5b9b14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x5b9b18: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5B9B18u;
    {
        const bool branch_taken_0x5b9b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9B18u;
        // 0x5b9b1c: 0xae220210  sw          $v0, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9b18) {
            ctx->pc = 0x5B9B54u;
            goto label_5b9b54;
        }
    }
    ctx->pc = 0x5B9B20u;
label_5b9b20:
    // 0x5b9b20: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5b9b20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b9b24: 0x0  nop
    ctx->pc = 0x5b9b24u;
    // NOP
    // 0x5b9b28: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5B9B28u;
    {
        const bool branch_taken_0x5b9b28 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9B28u;
        // 0x5b9b2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9b28) {
            ctx->pc = 0x5B9B34u;
            goto label_5b9b34;
        }
    }
    ctx->pc = 0x5B9B30u;
    // 0x5b9b30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b9b30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b9b34:
    // 0x5b9b34: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5b9b34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9b38: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B9B38u;
    {
        const bool branch_taken_0x5b9b38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9B38u;
        // 0x5b9b3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9b38) {
            ctx->pc = 0x5B9B54u;
            goto label_5b9b54;
        }
    }
    ctx->pc = 0x5B9B40u;
    // 0x5b9b40: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x5b9b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5b9b44: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x5b9b44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b9b48: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x5b9b48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x5b9b4c: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x5b9b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x5b9b50: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x5b9b50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
label_5b9b54:
    // 0x5b9b54: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5b9b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5b9b58:
    // 0x5b9b58: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5b9b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5b9b5c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5b9b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b9b60: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5b9b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b9b64: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5b9b64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b9b68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5b9b68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b9b6c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5b9b6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b9b70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5b9b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b9b74: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x5b9b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5b9b78: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5b9b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b9b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9B7Cu;
        // 0x5b9b80: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9B84u;
    // 0x5b9b84: 0x0  nop
    ctx->pc = 0x5b9b84u;
    // NOP
}
