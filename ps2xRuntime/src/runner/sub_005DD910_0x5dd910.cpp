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

// Function: sub_005DD910
// Address: 0x5dd910 - 0x5dda58
void sub_005DD910_0x5dd910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DD910_0x5dd910");
#endif

    switch (ctx->pc) {
        case 0x5dd960u: goto label_5dd960;
        case 0x5dd98cu: goto label_5dd98c;
        case 0x5dd9a4u: goto label_5dd9a4;
        case 0x5dd9c4u: goto label_5dd9c4;
        case 0x5dd9f0u: goto label_5dd9f0;
        case 0x5dda08u: goto label_5dda08;
        case 0x5dda2cu: goto label_5dda2c;
        default: break;
    }

    ctx->pc = 0x5dd910u;

    // 0x5dd910: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5dd910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5dd914: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x5dd914u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x5dd918: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5dd918u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5dd91c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5dd91cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5dd920: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5dd920u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5dd924: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5dd924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5dd928: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5dd928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd92c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5dd92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5dd930: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5dd930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5dd934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dd934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd938: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5dd938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5dd93c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5dd93cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd940: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5dd940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5dd944: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5dd944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dd948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dd94c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x5dd94cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd950: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5DD950u;
    {
        const bool branch_taken_0x5dd950 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DD954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD950u;
        // 0x5dd954: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd950) {
            ctx->pc = 0x5DD9ACu;
            goto label_5dd9ac;
        }
    }
    ctx->pc = 0x5DD958u;
    // 0x5dd958: 0xc1772ec  jal         func_5DCBB0
    ctx->pc = 0x5DD958u;
    SET_GPR_U32(ctx, 31, 0x5DD960u);
    ctx->pc = 0x5DD95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD958u;
    // 0x5dd95c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCBB0u, 0x5DD958u, 0x5DD960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD960u;
label_5dd960:
    // 0x5dd960: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5DD960u;
    {
        const bool branch_taken_0x5dd960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dd960) {
            ctx->pc = 0x5DD9ACu;
            goto label_5dd9ac;
        }
    }
    ctx->pc = 0x5DD968u;
    // 0x5dd968: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x5dd968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dd96c: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x5dd96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dd970: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5dd970u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd974: 0x0  nop
    ctx->pc = 0x5dd974u;
    // NOP
    // 0x5dd978: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x5DD978u;
    {
        const bool branch_taken_0x5dd978 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD978u;
        // 0x5dd97c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd978) {
            ctx->pc = 0x5DDA2Cu;
            goto label_5dda2c;
        }
    }
    ctx->pc = 0x5DD980u;
    // 0x5dd980: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5dd980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd984: 0xc177530  jal         func_5DD4C0
    ctx->pc = 0x5DD984u;
    SET_GPR_U32(ctx, 31, 0x5DD98Cu);
    ctx->pc = 0x5DD988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD984u;
    // 0x5dd988: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD4C0u, 0x5DD984u, 0x5DD98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD98Cu;
label_5dd98c:
    // 0x5dd98c: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x5DD98Cu;
    {
        const bool branch_taken_0x5dd98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd98c) {
            ctx->pc = 0x5DD990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD98Cu;
            // 0x5dd990: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DDA30u;
            goto label_5dda30;
        }
    }
    ctx->pc = 0x5DD994u;
    // 0x5dd994: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5dd994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd998: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5dd998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd99c: 0xc1775e4  jal         func_5DD790
    ctx->pc = 0x5DD99Cu;
    SET_GPR_U32(ctx, 31, 0x5DD9A4u);
    ctx->pc = 0x5DD9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD99Cu;
    // 0x5dd9a0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD790u, 0x5DD99Cu, 0x5DD9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD9A4u;
label_5dd9a4:
    // 0x5dd9a4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5DD9A4u;
    {
        const bool branch_taken_0x5dd9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD9A4u;
        // 0x5dd9a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd9a4) {
            ctx->pc = 0x5DDA30u;
            goto label_5dda30;
        }
    }
    ctx->pc = 0x5DD9ACu;
label_5dd9ac:
    // 0x5dd9ac: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x5dd9acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd9b0: 0x0  nop
    ctx->pc = 0x5dd9b0u;
    // NOP
    // 0x5dd9b4: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5DD9B4u;
    {
        const bool branch_taken_0x5dd9b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DD9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD9B4u;
        // 0x5dd9b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd9b4) {
            ctx->pc = 0x5DDA10u;
            goto label_5dda10;
        }
    }
    ctx->pc = 0x5DD9BCu;
    // 0x5dd9bc: 0xc1772ec  jal         func_5DCBB0
    ctx->pc = 0x5DD9BCu;
    SET_GPR_U32(ctx, 31, 0x5DD9C4u);
    ctx->pc = 0x5DD9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD9BCu;
    // 0x5dd9c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCBB0u, 0x5DD9BCu, 0x5DD9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD9C4u;
label_5dd9c4:
    // 0x5dd9c4: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5DD9C4u;
    {
        const bool branch_taken_0x5dd9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dd9c4) {
            ctx->pc = 0x5DD9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD9C4u;
            // 0x5dd9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DDA10u;
            goto label_5dda10;
        }
    }
    ctx->pc = 0x5DD9CCu;
    // 0x5dd9cc: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x5dd9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dd9d0: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5dd9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dd9d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5dd9d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd9d8: 0x0  nop
    ctx->pc = 0x5dd9d8u;
    // NOP
    // 0x5dd9dc: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x5DD9DCu;
    {
        const bool branch_taken_0x5dd9dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DD9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD9DCu;
        // 0x5dd9e0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd9dc) {
            ctx->pc = 0x5DDA2Cu;
            goto label_5dda2c;
        }
    }
    ctx->pc = 0x5DD9E4u;
    // 0x5dd9e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5dd9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd9e8: 0xc177530  jal         func_5DD4C0
    ctx->pc = 0x5DD9E8u;
    SET_GPR_U32(ctx, 31, 0x5DD9F0u);
    ctx->pc = 0x5DD9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD9E8u;
    // 0x5dd9ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD4C0u, 0x5DD9E8u, 0x5DD9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD9F0u;
label_5dd9f0:
    // 0x5dd9f0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5DD9F0u;
    {
        const bool branch_taken_0x5dd9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd9f0) {
            ctx->pc = 0x5DD9F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD9F0u;
            // 0x5dd9f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DDA30u;
            goto label_5dda30;
        }
    }
    ctx->pc = 0x5DD9F8u;
    // 0x5dd9f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5dd9f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd9fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5dd9fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dda00: 0xc1775e4  jal         func_5DD790
    ctx->pc = 0x5DDA00u;
    SET_GPR_U32(ctx, 31, 0x5DDA08u);
    ctx->pc = 0x5DDA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDA00u;
    // 0x5dda04: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD790u, 0x5DDA00u, 0x5DDA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDA08u;
label_5dda08:
    // 0x5dda08: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5DDA08u;
    {
        const bool branch_taken_0x5dda08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDA08u;
        // 0x5dda0c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dda08) {
            ctx->pc = 0x5DDA30u;
            goto label_5dda30;
        }
    }
    ctx->pc = 0x5DDA10u;
label_5dda10:
    // 0x5dda10: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5dda10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5dda14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5dda14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dda18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5dda18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dda1c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5dda1cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5dda20: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x5dda20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dda24: 0xc177324  jal         func_5DCC90
    ctx->pc = 0x5DDA24u;
    SET_GPR_U32(ctx, 31, 0x5DDA2Cu);
    ctx->pc = 0x5DDA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDA24u;
    // 0x5dda28: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCC90u, 0x5DDA24u, 0x5DDA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDA2Cu;
label_5dda2c:
    // 0x5dda2c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5dda2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5dda30:
    // 0x5dda30: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5dda30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5dda34: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5dda34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dda38: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5dda38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dda3c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5dda3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dda40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dda40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dda44: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x5dda44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5dda48: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5dda48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dda4c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DDA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DDA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDA4Cu;
        // 0x5dda50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DDA54u;
    // 0x5dda54: 0x0  nop
    ctx->pc = 0x5dda54u;
    // NOP
}
