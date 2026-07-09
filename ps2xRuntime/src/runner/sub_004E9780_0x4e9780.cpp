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

// Function: sub_004E9780
// Address: 0x4e9780 - 0x4e99c8
void sub_004E9780_0x4e9780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E9780_0x4e9780");
#endif

    switch (ctx->pc) {
        case 0x4e97e0u: goto label_4e97e0;
        case 0x4e9820u: goto label_4e9820;
        case 0x4e987cu: goto label_4e987c;
        case 0x4e988cu: goto label_4e988c;
        case 0x4e989cu: goto label_4e989c;
        case 0x4e98d8u: goto label_4e98d8;
        case 0x4e98e8u: goto label_4e98e8;
        case 0x4e9920u: goto label_4e9920;
        case 0x4e994cu: goto label_4e994c;
        case 0x4e9964u: goto label_4e9964;
        default: break;
    }

    ctx->pc = 0x4e9780u;

label_4e9780:
    // 0x4e9780: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e9780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e9784: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e9784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e9788: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e9788u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e978c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e978cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e9790: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e9790u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e9794: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e9794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e9798: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e9798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e979c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e979cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e97a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e97a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e97a4: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4e97a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4e97a8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e97a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e97ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e97acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e97b0: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4e97b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4e97b4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e97b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e97b8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e97b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e97bc: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4e97bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e97c0: 0x0  nop
    ctx->pc = 0x4e97c0u;
    // NOP
    // 0x4e97c4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e97c4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e97c8: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x4e97c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e97cc: 0x0  nop
    ctx->pc = 0x4e97ccu;
    // NOP
    // 0x4e97d0: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4E97D0u;
    {
        const bool branch_taken_0x4e97d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E97D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E97D0u;
        // 0x4e97d4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e97d0) {
            ctx->pc = 0x4E9828u;
            goto label_4e9828;
        }
    }
    ctx->pc = 0x4E97D8u;
    // 0x4e97d8: 0xc158662  jal         func_561988
    ctx->pc = 0x4E97D8u;
    SET_GPR_U32(ctx, 31, 0x4E97E0u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x4E97D8u, 0x4E97E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E97E0u;
label_4e97e0:
    // 0x4e97e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e97e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e97e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e97e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e97e8: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E97E8u;
    {
        const bool branch_taken_0x4e97e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E97ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E97E8u;
        // 0x4e97ec: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e97e8) {
            ctx->pc = 0x4E982Cu;
            goto label_4e982c;
        }
    }
    ctx->pc = 0x4E97F0u;
    // 0x4e97f0: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x4e97f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x4e97f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4E97F4u;
    {
        const bool branch_taken_0x4e97f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E97F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E97F4u;
        // 0x4e97f8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e97f4) {
            ctx->pc = 0x4E982Cu;
            goto label_4e982c;
        }
    }
    ctx->pc = 0x4E97FCu;
    // 0x4e97fc: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x4e97fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e9800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e9800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9804: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4e9804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9808: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4e9808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4e980c: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x4e980cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x4e9810: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4e9810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4e9814: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x4e9814u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4e9818: 0xc13a530  jal         func_4E94C0
    ctx->pc = 0x4E9818u;
    SET_GPR_U32(ctx, 31, 0x4E9820u);
    ctx->pc = 0x4E981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9818u;
    // 0x4e981c: 0xae03020c  sw          $v1, 0x20C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E94C0u, 0x4E9818u, 0x4E9820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9820u;
label_4e9820:
    // 0x4e9820: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4E9820u;
    {
        const bool branch_taken_0x4e9820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9820u;
        // 0x4e9824: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9820) {
            ctx->pc = 0x4E984Cu;
            goto label_4e984c;
        }
    }
    ctx->pc = 0x4E9828u;
label_4e9828:
    // 0x4e9828: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4e9828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4e982c:
    // 0x4e982c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4e982cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e9830: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4e9830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4e9834: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4e9834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4e9838: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4e9838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4e983c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4e983cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4e9840: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4e9840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9844: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4e9844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4e9848: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e9848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4e984c:
    // 0x4e984c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e984cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e9850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9854: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4e9854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e9858: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9858u;
        // 0x4e985c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9860u;
    // 0x4e9860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e9860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e9864: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e9864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e9868: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e9868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e986c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e986cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e9870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e9874: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E9874u;
    SET_GPR_U32(ctx, 31, 0x4E987Cu);
    ctx->pc = 0x4E9878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9874u;
    // 0x4e9878: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E9874u, 0x4E987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E987Cu;
label_4e987c:
    // 0x4e987c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E987Cu;
    {
        const bool branch_taken_0x4e987c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e987c) {
            ctx->pc = 0x4E9880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E987Cu;
            // 0x4e9880: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E98A0u;
            goto label_4e98a0;
        }
    }
    ctx->pc = 0x4E9884u;
    // 0x4e9884: 0xc13a55e  jal         func_4E9578
    ctx->pc = 0x4E9884u;
    SET_GPR_U32(ctx, 31, 0x4E988Cu);
    ctx->pc = 0x4E9888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9884u;
    // 0x4e9888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9578u, 0x4E9884u, 0x4E988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E988Cu;
label_4e988c:
    // 0x4e988c: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x4e988cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e9890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e9890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9894: 0xc13a596  jal         func_4E9658
    ctx->pc = 0x4E9894u;
    SET_GPR_U32(ctx, 31, 0x4E989Cu);
    ctx->pc = 0x4E9898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9894u;
    // 0x4e9898: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9658u, 0x4E9894u, 0x4E989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E989Cu;
label_4e989c:
    // 0x4e989c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e989cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e98a0:
    // 0x4e98a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e98a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e98a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e98a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e98a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e98a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e98ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4E98ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E98B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E98ACu;
        // 0x4e98b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E98ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E98B4u;
    // 0x4e98b4: 0x0  nop
    ctx->pc = 0x4e98b4u;
    // NOP
    // 0x4e98b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e98b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e98bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e98bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e98c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e98c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e98c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4e98c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4e98c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e98c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e98cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e98ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e98d0: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E98D0u;
    SET_GPR_U32(ctx, 31, 0x4E98D8u);
    ctx->pc = 0x4E98D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E98D0u;
    // 0x4e98d4: 0x26120150  addiu       $s2, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E98D0u, 0x4E98D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E98D8u;
label_4e98d8:
    // 0x4e98d8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E98D8u;
    {
        const bool branch_taken_0x4e98d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e98d8) {
            ctx->pc = 0x4E98DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E98D8u;
            // 0x4e98dc: 0x92510008  lbu         $s1, 0x8($s2) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E98FCu;
            goto label_4e98fc;
        }
    }
    ctx->pc = 0x4E98E0u;
    // 0x4e98e0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E98E0u;
    SET_GPR_U32(ctx, 31, 0x4E98E8u);
    ctx->pc = 0x4E98E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E98E0u;
    // 0x4e98e4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E98E0u, 0x4E98E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E98E8u;
label_4e98e8:
    // 0x4e98e8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4e98e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e98ec: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x4e98ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4e98f0: 0x1443002c  bne         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x4E98F0u;
    {
        const bool branch_taken_0x4e98f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E98F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E98F0u;
        // 0x4e98f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e98f0) {
            ctx->pc = 0x4E99A4u;
            goto label_4e99a4;
        }
    }
    ctx->pc = 0x4E98F8u;
    // 0x4e98f8: 0x92510008  lbu         $s1, 0x8($s2)
    ctx->pc = 0x4e98f8u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
label_4e98fc:
    // 0x4e98fc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E98FCu;
    {
        const bool branch_taken_0x4e98fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E98FCu;
        // 0x4e9900: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e98fc) {
            ctx->pc = 0x4E9914u;
            goto label_4e9914;
        }
    }
    ctx->pc = 0x4E9904u;
    // 0x4e9904: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E9904u;
    {
        const bool branch_taken_0x4e9904 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9904u;
        // 0x4e9908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9904) {
            ctx->pc = 0x4E9928u;
            goto label_4e9928;
        }
    }
    ctx->pc = 0x4E990Cu;
    // 0x4e990c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4E990Cu;
    {
        const bool branch_taken_0x4e990c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E990Cu;
        // 0x4e9910: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e990c) {
            ctx->pc = 0x4E99A8u;
            goto label_4e99a8;
        }
    }
    ctx->pc = 0x4E9914u;
label_4e9914:
    // 0x4e9914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e9914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9918: 0xc13a5e0  jal         func_4E9780
    ctx->pc = 0x4E9918u;
    SET_GPR_U32(ctx, 31, 0x4E9920u);
    ctx->pc = 0x4E991Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9918u;
    // 0x4e991c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9780u;
    goto label_4e9780;
    ctx->pc = 0x4E9920u;
label_4e9920:
    // 0x4e9920: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4E9920u;
    {
        const bool branch_taken_0x4e9920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9920u;
        // 0x4e9924: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9920) {
            ctx->pc = 0x4E99A4u;
            goto label_4e99a4;
        }
    }
    ctx->pc = 0x4E9928u;
label_4e9928:
    // 0x4e9928: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4e9928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e992c: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x4e992cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x4e9930: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E9930u;
    {
        const bool branch_taken_0x4e9930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9930u;
        // 0x4e9934: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9930) {
            ctx->pc = 0x4E994Cu;
            goto label_4e994c;
        }
    }
    ctx->pc = 0x4E9938u;
    // 0x4e9938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e9938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e993c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e993cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e9940: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e9940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9944: 0xc13a5c4  jal         func_4E9710
    ctx->pc = 0x4E9944u;
    SET_GPR_U32(ctx, 31, 0x4E994Cu);
    ctx->pc = 0x4E9948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9944u;
    // 0x4e9948: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9710u, 0x4E9944u, 0x4E994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E994Cu;
label_4e994c:
    // 0x4e994c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e994cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e9950: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4e9950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4e9954: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E9954u;
    {
        const bool branch_taken_0x4e9954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9954u;
        // 0x4e9958: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9954) {
            ctx->pc = 0x4E99A0u;
            goto label_4e99a0;
        }
    }
    ctx->pc = 0x4E995Cu;
    // 0x4e995c: 0xc13a5c4  jal         func_4E9710
    ctx->pc = 0x4E995Cu;
    SET_GPR_U32(ctx, 31, 0x4E9964u);
    ctx->pc = 0x4E9960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E995Cu;
    // 0x4e9960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9710u, 0x4E995Cu, 0x4E9964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9964u;
label_4e9964:
    // 0x4e9964: 0xa2110214  sb          $s1, 0x214($s0)
    ctx->pc = 0x4e9964u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x4e9968: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e9968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e996c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e996cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e9970: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e9970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e9974: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e9974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e9978: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e9978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e997c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e997cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9980: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4e9980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e9984: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e9984u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e9988: 0x8e0301d0  lw          $v1, 0x1D0($s0)
    ctx->pc = 0x4e9988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4e998c: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4e998cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4e9990: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e9990u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e9994: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4e9994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4e9998: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E9998u;
    {
        const bool branch_taken_0x4e9998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9998u;
        // 0x4e999c: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9998) {
            ctx->pc = 0x4E99A4u;
            goto label_4e99a4;
        }
    }
    ctx->pc = 0x4E99A0u;
label_4e99a0:
    // 0x4e99a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e99a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e99a4:
    // 0x4e99a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e99a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4e99a8:
    // 0x4e99a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e99a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e99ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4e99acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e99b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e99b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e99b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4E99B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E99B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E99B4u;
        // 0x4e99b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E99B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E99BCu;
    // 0x4e99bc: 0x0  nop
    ctx->pc = 0x4e99bcu;
    // NOP
    // 0x4e99c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E99C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E99C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E99C0u;
        // 0x4e99c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E99C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E99C8u;
}
