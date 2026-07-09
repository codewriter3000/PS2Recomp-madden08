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

// Function: sub_00523350
// Address: 0x523350 - 0x523428
void sub_00523350_0x523350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00523350_0x523350");
#endif

    switch (ctx->pc) {
        case 0x523370u: goto label_523370;
        case 0x52337cu: goto label_52337c;
        case 0x523388u: goto label_523388;
        case 0x523390u: goto label_523390;
        case 0x52339cu: goto label_52339c;
        case 0x5233c0u: goto label_5233c0;
        case 0x5233d4u: goto label_5233d4;
        default: break;
    }

    ctx->pc = 0x523350u;

    // 0x523350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x523350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x523354: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x523354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x523358: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x523358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x52335c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52335cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523360: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x523360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x523364: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x523364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x523368: 0xc148caa  jal         func_5232A8
    ctx->pc = 0x523368u;
    SET_GPR_U32(ctx, 31, 0x523370u);
    ctx->pc = 0x52336Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523368u;
    // 0x52336c: 0x3c120086  lui         $s2, 0x86 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)134 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5232A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5232A8u, 0x523368u, 0x523370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523370u;
label_523370:
    // 0x523370: 0x2651bd20  addiu       $s1, $s2, -0x42E0
    ctx->pc = 0x523370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294950176));
    // 0x523374: 0xc14745a  jal         func_51D168
    ctx->pc = 0x523374u;
    SET_GPR_U32(ctx, 31, 0x52337Cu);
    ctx->pc = 0x523378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523374u;
    // 0x523378: 0x8f848d38  lw          $a0, -0x72C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937912)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x523374u, 0x52337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52337Cu;
label_52337c:
    // 0x52337c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52337cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523380: 0xc14750a  jal         func_51D428
    ctx->pc = 0x523380u;
    SET_GPR_U32(ctx, 31, 0x523388u);
    ctx->pc = 0x523384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523380u;
    // 0x523384: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x523380u, 0x523388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523388u;
label_523388:
    // 0x523388: 0xc14890c  jal         func_522430
    ctx->pc = 0x523388u;
    SET_GPR_U32(ctx, 31, 0x523390u);
    ctx->pc = 0x52338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523388u;
    // 0x52338c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522430u, 0x523388u, 0x523390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523390u;
label_523390:
    // 0x523390: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x523390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523394: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x523394u;
    SET_GPR_U32(ctx, 31, 0x52339Cu);
    ctx->pc = 0x523398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523394u;
    // 0x523398: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x523394u, 0x52339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52339Cu;
label_52339c:
    // 0x52339c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x52339cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5233a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5233a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5233a4: 0x0  nop
    ctx->pc = 0x5233a4u;
    // NOP
    // 0x5233a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5233a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5233ac: 0x0  nop
    ctx->pc = 0x5233acu;
    // NOP
    // 0x5233b0: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x5233B0u;
    {
        const bool branch_taken_0x5233b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5233B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5233B0u;
        // 0x5233b4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5233b0) {
            ctx->pc = 0x5233F8u;
            goto label_5233f8;
        }
    }
    ctx->pc = 0x5233B8u;
    // 0x5233b8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5233B8u;
    SET_GPR_U32(ctx, 31, 0x5233C0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5233B8u, 0x5233C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5233C0u;
label_5233c0:
    // 0x5233c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5233c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5233c4: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5233C4u;
    {
        const bool branch_taken_0x5233c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5233C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5233C4u;
        // 0x5233c8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5233c4) {
            ctx->pc = 0x5233F8u;
            goto label_5233f8;
        }
    }
    ctx->pc = 0x5233CCu;
    // 0x5233cc: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5233CCu;
    SET_GPR_U32(ctx, 31, 0x5233D4u);
    ctx->pc = 0x5233D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5233CCu;
    // 0x5233d0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5233CCu, 0x5233D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5233D4u;
label_5233d4:
    // 0x5233d4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5233D4u;
    {
        const bool branch_taken_0x5233d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5233D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5233D4u;
        // 0x5233d8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5233d4) {
            ctx->pc = 0x5233F8u;
            goto label_5233f8;
        }
    }
    ctx->pc = 0x5233DCu;
    // 0x5233dc: 0xc640bd20  lwc1        $f0, -0x42E0($s2)
    ctx->pc = 0x5233dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4294950176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5233e0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5233e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5233e4: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x5233e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5233e8: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5233e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5233ec: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5233ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5233f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5233F0u;
    {
        const bool branch_taken_0x5233f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5233F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5233F0u;
        // 0x5233f4: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5233f0) {
            ctx->pc = 0x52340Cu;
            goto label_52340c;
        }
    }
    ctx->pc = 0x5233F8u;
label_5233f8:
    // 0x5233f8: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x5233f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5233fc: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x5233fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x523400: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x523400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x523404: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x523404u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x523408: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x523408u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_52340c:
    // 0x52340c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52340cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x523410: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x523410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x523414: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x523414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x523418: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x523418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52341c: 0x3e00008  jr          $ra
    ctx->pc = 0x52341Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52341Cu;
        // 0x523420: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52341Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523424u;
    // 0x523424: 0x0  nop
    ctx->pc = 0x523424u;
    // NOP
}
