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

// Function: sub_005DD818
// Address: 0x5dd818 - 0x5dd910
void sub_005DD818_0x5dd818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DD818_0x5dd818");
#endif

    switch (ctx->pc) {
        case 0x5dd874u: goto label_5dd874;
        case 0x5dd888u: goto label_5dd888;
        case 0x5dd8a0u: goto label_5dd8a0;
        case 0x5dd8c0u: goto label_5dd8c0;
        case 0x5dd8d4u: goto label_5dd8d4;
        case 0x5dd8ecu: goto label_5dd8ec;
        default: break;
    }

    ctx->pc = 0x5dd818u;

    // 0x5dd818: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5dd818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5dd81c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5dd81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5dd820: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5dd820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5dd824: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dd824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd828: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5dd828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5dd82c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5dd82cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd830: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5dd830u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5dd834: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5dd834u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd838: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5dd838u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5dd83c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5dd83cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5dd840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dd840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dd844: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x5dd844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dd848: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x5dd848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dd84c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5dd84cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd850: 0x0  nop
    ctx->pc = 0x5dd850u;
    // NOP
    // 0x5dd854: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x5DD854u;
    {
        const bool branch_taken_0x5dd854 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DD858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD854u;
        // 0x5dd858: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd854) {
            ctx->pc = 0x5DD8ECu;
            goto label_5dd8ec;
        }
    }
    ctx->pc = 0x5DD85Cu;
    // 0x5dd85c: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x5dd85cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd860: 0x0  nop
    ctx->pc = 0x5dd860u;
    // NOP
    // 0x5dd864: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5DD864u;
    {
        const bool branch_taken_0x5dd864 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dd864) {
            ctx->pc = 0x5DD8A8u;
            goto label_5dd8a8;
        }
    }
    ctx->pc = 0x5DD86Cu;
    // 0x5dd86c: 0xc1772ec  jal         func_5DCBB0
    ctx->pc = 0x5DD86Cu;
    SET_GPR_U32(ctx, 31, 0x5DD874u);
    ctx->pc = 0x5DD870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD86Cu;
    // 0x5dd870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCBB0u, 0x5DD86Cu, 0x5DD874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD874u;
label_5dd874:
    // 0x5dd874: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5DD874u;
    {
        const bool branch_taken_0x5dd874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD874u;
        // 0x5dd878: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd874) {
            ctx->pc = 0x5DD8A8u;
            goto label_5dd8a8;
        }
    }
    ctx->pc = 0x5DD87Cu;
    // 0x5dd87c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5dd87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd880: 0xc177530  jal         func_5DD4C0
    ctx->pc = 0x5DD880u;
    SET_GPR_U32(ctx, 31, 0x5DD888u);
    ctx->pc = 0x5DD884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD880u;
    // 0x5dd884: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD4C0u, 0x5DD880u, 0x5DD888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD888u;
label_5dd888:
    // 0x5dd888: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5DD888u;
    {
        const bool branch_taken_0x5dd888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd888) {
            ctx->pc = 0x5DD88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD888u;
            // 0x5dd88c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD8F0u;
            goto label_5dd8f0;
        }
    }
    ctx->pc = 0x5DD890u;
    // 0x5dd890: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5dd890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd894: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5dd894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd898: 0xc1775e4  jal         func_5DD790
    ctx->pc = 0x5DD898u;
    SET_GPR_U32(ctx, 31, 0x5DD8A0u);
    ctx->pc = 0x5DD89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD898u;
    // 0x5dd89c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD790u, 0x5DD898u, 0x5DD8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD8A0u;
label_5dd8a0:
    // 0x5dd8a0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5DD8A0u;
    {
        const bool branch_taken_0x5dd8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD8A0u;
        // 0x5dd8a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd8a0) {
            ctx->pc = 0x5DD8F0u;
            goto label_5dd8f0;
        }
    }
    ctx->pc = 0x5DD8A8u;
label_5dd8a8:
    // 0x5dd8a8: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5dd8a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd8ac: 0x0  nop
    ctx->pc = 0x5dd8acu;
    // NOP
    // 0x5dd8b0: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x5DD8B0u;
    {
        const bool branch_taken_0x5dd8b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dd8b0) {
            ctx->pc = 0x5DD8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD8B0u;
            // 0x5dd8b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD8F0u;
            goto label_5dd8f0;
        }
    }
    ctx->pc = 0x5DD8B8u;
    // 0x5dd8b8: 0xc1772ec  jal         func_5DCBB0
    ctx->pc = 0x5DD8B8u;
    SET_GPR_U32(ctx, 31, 0x5DD8C0u);
    ctx->pc = 0x5DD8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD8B8u;
    // 0x5dd8bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCBB0u, 0x5DD8B8u, 0x5DD8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD8C0u;
label_5dd8c0:
    // 0x5dd8c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5DD8C0u;
    {
        const bool branch_taken_0x5dd8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD8C0u;
        // 0x5dd8c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd8c0) {
            ctx->pc = 0x5DD8ECu;
            goto label_5dd8ec;
        }
    }
    ctx->pc = 0x5DD8C8u;
    // 0x5dd8c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5dd8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd8cc: 0xc177530  jal         func_5DD4C0
    ctx->pc = 0x5DD8CCu;
    SET_GPR_U32(ctx, 31, 0x5DD8D4u);
    ctx->pc = 0x5DD8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD8CCu;
    // 0x5dd8d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD4C0u, 0x5DD8CCu, 0x5DD8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD8D4u;
label_5dd8d4:
    // 0x5dd8d4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DD8D4u;
    {
        const bool branch_taken_0x5dd8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd8d4) {
            ctx->pc = 0x5DD8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD8D4u;
            // 0x5dd8d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD8F0u;
            goto label_5dd8f0;
        }
    }
    ctx->pc = 0x5DD8DCu;
    // 0x5dd8dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5dd8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd8e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5dd8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd8e4: 0xc1775e4  jal         func_5DD790
    ctx->pc = 0x5DD8E4u;
    SET_GPR_U32(ctx, 31, 0x5DD8ECu);
    ctx->pc = 0x5DD8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD8E4u;
    // 0x5dd8e8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD790u, 0x5DD8E4u, 0x5DD8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD8ECu;
label_5dd8ec:
    // 0x5dd8ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5dd8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5dd8f0:
    // 0x5dd8f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5dd8f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dd8f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5dd8f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dd8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dd8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dd8fc: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x5dd8fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5dd900: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5dd900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dd904: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD904u;
        // 0x5dd908: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD90Cu;
    // 0x5dd90c: 0x0  nop
    ctx->pc = 0x5dd90cu;
    // NOP
}
