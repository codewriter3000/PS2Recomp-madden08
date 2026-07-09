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

// Function: FUN_00503f88
// Address: 0x503f88 - 0x5040e0
void FUN_00503f88_0x503f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00503f88_0x503f88");
#endif

    switch (ctx->pc) {
        case 0x503fb8u: goto label_503fb8;
        case 0x503fccu: goto label_503fcc;
        case 0x503fe0u: goto label_503fe0;
        case 0x503ff8u: goto label_503ff8;
        case 0x504000u: goto label_504000;
        case 0x504010u: goto label_504010;
        case 0x504020u: goto label_504020;
        case 0x504074u: goto label_504074;
        case 0x504094u: goto label_504094;
        case 0x5040bcu: goto label_5040bc;
        default: break;
    }

    ctx->pc = 0x503f88u;

    // 0x503f88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x503f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x503f8c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x503f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x503f90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x503f90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503f94: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x503f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x503f98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x503f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x503f9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x503f9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503fa0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x503fa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503fa4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x503fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x503fa8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x503fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x503fac: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x503facu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x503fb0: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x503FB0u;
    SET_GPR_U32(ctx, 31, 0x503FB8u);
    ctx->pc = 0x503FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503FB0u;
    // 0x503fb4: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x503FB0u, 0x503FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503FB8u;
label_503fb8:
    // 0x503fb8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x503FB8u;
    {
        const bool branch_taken_0x503fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x503FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503FB8u;
        // 0x503fbc: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503fb8) {
            ctx->pc = 0x503FE8u;
            goto label_503fe8;
        }
    }
    ctx->pc = 0x503FC0u;
    // 0x503fc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x503fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503fc4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x503FC4u;
    SET_GPR_U32(ctx, 31, 0x503FCCu);
    ctx->pc = 0x503FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503FC4u;
    // 0x503fc8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x503FC4u, 0x503FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503FCCu;
label_503fcc:
    // 0x503fcc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x503fccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x503fd0: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x503fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x503fd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x503fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503fd8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x503FD8u;
    SET_GPR_U32(ctx, 31, 0x503FE0u);
    ctx->pc = 0x503FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503FD8u;
    // 0x503fdc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x503FD8u, 0x503FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503FE0u;
label_503fe0:
    // 0x503fe0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x503FE0u;
    {
        const bool branch_taken_0x503fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x503fe0) {
            ctx->pc = 0x503FF8u;
            goto label_503ff8;
        }
    }
    ctx->pc = 0x503FE8u;
label_503fe8:
    // 0x503fe8: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x503fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x503fec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x503fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503ff0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x503FF0u;
    SET_GPR_U32(ctx, 31, 0x503FF8u);
    ctx->pc = 0x503FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503FF0u;
    // 0x503ff4: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x503FF0u, 0x503FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503FF8u;
label_503ff8:
    // 0x503ff8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x503FF8u;
    SET_GPR_U32(ctx, 31, 0x504000u);
    ctx->pc = 0x503FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503FF8u;
    // 0x503ffc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x503FF8u, 0x504000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504000u;
label_504000:
    // 0x504000: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x504000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x504004: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x504004u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x504008: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x504008u;
    SET_GPR_U32(ctx, 31, 0x504010u);
    ctx->pc = 0x50400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504008u;
    // 0x50400c: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x504008u, 0x504010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504010u;
label_504010:
    // 0x504010: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x504010u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x504014: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x504014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x504018: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x504018u;
    SET_GPR_U32(ctx, 31, 0x504020u);
    ctx->pc = 0x50401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504018u;
    // 0x50401c: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x504018u, 0x504020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504020u;
label_504020:
    // 0x504020: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x504020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x504024: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x504024u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x504028: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x504028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50402c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x50402cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x504030: 0xc6410028  lwc1        $f1, 0x28($s2)
    ctx->pc = 0x504030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x504034: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x504034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x504038: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x504038u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x50403c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x50403cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x504040: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x504040u;
    {
        const bool branch_taken_0x504040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x504044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504040u;
        // 0x504044: 0x46020d00  add.s       $f20, $f1, $f2 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x504040) {
            ctx->pc = 0x50407Cu;
            goto label_50407c;
        }
    }
    ctx->pc = 0x504048u;
    // 0x504048: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x504048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x50404c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50404cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x504050: 0x0  nop
    ctx->pc = 0x504050u;
    // NOP
    // 0x504054: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x504054u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x504058: 0x0  nop
    ctx->pc = 0x504058u;
    // NOP
    // 0x50405c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x50405Cu;
    {
        const bool branch_taken_0x50405c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x504060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50405Cu;
        // 0x504060: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50405c) {
            ctx->pc = 0x50407Cu;
            goto label_50407c;
        }
    }
    ctx->pc = 0x504064u;
    // 0x504064: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x504064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x504068: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x504068u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x50406c: 0xc12cc70  jal         func_4B31C0
    ctx->pc = 0x50406Cu;
    SET_GPR_U32(ctx, 31, 0x504074u);
    ctx->pc = 0x504070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50406Cu;
    // 0x504070: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B31C0u, 0x50406Cu, 0x504074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504074u;
label_504074:
    // 0x504074: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x504074u;
    {
        const bool branch_taken_0x504074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504074u;
        // 0x504078: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504074) {
            ctx->pc = 0x5040C0u;
            goto label_5040c0;
        }
    }
    ctx->pc = 0x50407Cu;
label_50407c:
    // 0x50407c: 0x9242002c  lbu         $v0, 0x2C($s2)
    ctx->pc = 0x50407cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x504080: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x504080u;
    {
        const bool branch_taken_0x504080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504080u;
        // 0x504084: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504080) {
            ctx->pc = 0x504094u;
            goto label_504094;
        }
    }
    ctx->pc = 0x504088u;
    // 0x504088: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x504088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50408c: 0xc140e46  jal         func_503918
    ctx->pc = 0x50408Cu;
    SET_GPR_U32(ctx, 31, 0x504094u);
    ctx->pc = 0x504090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50408Cu;
    // 0x504090: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503918u, 0x50408Cu, 0x504094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504094u;
label_504094:
    // 0x504094: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x504094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x504098: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x504098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50409c: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x50409cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x5040a0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x5040a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5040a4: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x5040a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x5040a8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5040a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5040ac: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x5040acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x5040b0: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x5040b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x5040b4: 0xc140fd8  jal         func_503F60
    ctx->pc = 0x5040B4u;
    SET_GPR_U32(ctx, 31, 0x5040BCu);
    ctx->pc = 0x5040B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5040B4u;
    // 0x5040b8: 0x8e450024  lw          $a1, 0x24($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503F60u, 0x5040B4u, 0x5040BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5040BCu;
label_5040bc:
    // 0x5040bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5040bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5040c0:
    // 0x5040c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5040c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5040c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5040c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5040c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5040c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5040cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5040ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5040d0: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x5040d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5040d4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5040d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5040d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5040D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5040DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5040D8u;
        // 0x5040dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5040D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5040E0u;
}
