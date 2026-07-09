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

// Function: sub_005DE9B0
// Address: 0x5de9b0 - 0x5decd0
void sub_005DE9B0_0x5de9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DE9B0_0x5de9b0");
#endif

    switch (ctx->pc) {
        case 0x5de9d8u: goto label_5de9d8;
        case 0x5de9e4u: goto label_5de9e4;
        case 0x5de9f8u: goto label_5de9f8;
        case 0x5dea08u: goto label_5dea08;
        case 0x5dea1cu: goto label_5dea1c;
        case 0x5dea2cu: goto label_5dea2c;
        case 0x5dea3cu: goto label_5dea3c;
        case 0x5dea50u: goto label_5dea50;
        case 0x5deaa8u: goto label_5deaa8;
        case 0x5deab4u: goto label_5deab4;
        case 0x5deac0u: goto label_5deac0;
        case 0x5deae8u: goto label_5deae8;
        case 0x5debe4u: goto label_5debe4;
        case 0x5dec40u: goto label_5dec40;
        case 0x5dec4cu: goto label_5dec4c;
        case 0x5deca8u: goto label_5deca8;
        default: break;
    }

    ctx->pc = 0x5de9b0u;

    // 0x5de9b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5de9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5de9b4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5de9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5de9b8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5de9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5de9bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5de9bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de9c0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5de9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5de9c4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5de9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5de9c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5de9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5de9cc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5de9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5de9d0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5DE9D0u;
    SET_GPR_U32(ctx, 31, 0x5DE9D8u);
    ctx->pc = 0x5DE9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE9D0u;
    // 0x5de9d4: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5DE9D0u, 0x5DE9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE9D8u;
label_5de9d8:
    // 0x5de9d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5de9d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de9dc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DE9DCu;
    SET_GPR_U32(ctx, 31, 0x5DE9E4u);
    ctx->pc = 0x5DE9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE9DCu;
    // 0x5de9e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DE9DCu, 0x5DE9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE9E4u;
label_5de9e4:
    // 0x5de9e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5de9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5de9e8: 0x144300b0  bne         $v0, $v1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x5DE9E8u;
    {
        const bool branch_taken_0x5de9e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DE9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE9E8u;
        // 0x5de9ec: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de9e8) {
            ctx->pc = 0x5DECACu;
            goto label_5decac;
        }
    }
    ctx->pc = 0x5DE9F0u;
    // 0x5de9f0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DE9F0u;
    SET_GPR_U32(ctx, 31, 0x5DE9F8u);
    ctx->pc = 0x5DE9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE9F0u;
    // 0x5de9f4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DE9F0u, 0x5DE9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE9F8u;
label_5de9f8:
    // 0x5de9f8: 0x144000ac  bnez        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x5DE9F8u;
    {
        const bool branch_taken_0x5de9f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DE9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE9F8u;
        // 0x5de9fc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de9f8) {
            ctx->pc = 0x5DECACu;
            goto label_5decac;
        }
    }
    ctx->pc = 0x5DEA00u;
    // 0x5dea00: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5DEA00u;
    SET_GPR_U32(ctx, 31, 0x5DEA08u);
    ctx->pc = 0x5DEA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEA00u;
    // 0x5dea04: 0x26440260  addiu       $a0, $s2, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5DEA00u, 0x5DEA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEA08u;
label_5dea08:
    // 0x5dea08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5dea08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dea0c: 0x122000a7  beqz        $s1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x5DEA0Cu;
    {
        const bool branch_taken_0x5dea0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEA0Cu;
        // 0x5dea10: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dea0c) {
            ctx->pc = 0x5DECACu;
            goto label_5decac;
        }
    }
    ctx->pc = 0x5DEA14u;
    // 0x5dea14: 0xc181888  jal         func_606220
    ctx->pc = 0x5DEA14u;
    SET_GPR_U32(ctx, 31, 0x5DEA1Cu);
    ctx->pc = 0x5DEA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEA14u;
    // 0x5dea18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5DEA14u, 0x5DEA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEA1Cu;
label_5dea1c:
    // 0x5dea1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DEA1Cu;
    {
        const bool branch_taken_0x5dea1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dea1c) {
            ctx->pc = 0x5DEA34u;
            goto label_5dea34;
        }
    }
    ctx->pc = 0x5DEA24u;
    // 0x5dea24: 0xc1818ba  jal         func_6062E8
    ctx->pc = 0x5DEA24u;
    SET_GPR_U32(ctx, 31, 0x5DEA2Cu);
    ctx->pc = 0x5DEA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEA24u;
    // 0x5dea28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6062E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6062E8u, 0x5DEA24u, 0x5DEA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEA2Cu;
label_5dea2c:
    // 0x5dea2c: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x5DEA2Cu;
    {
        const bool branch_taken_0x5dea2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEA2Cu;
        // 0x5dea30: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dea2c) {
            ctx->pc = 0x5DECACu;
            goto label_5decac;
        }
    }
    ctx->pc = 0x5DEA34u;
label_5dea34:
    // 0x5dea34: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DEA34u;
    SET_GPR_U32(ctx, 31, 0x5DEA3Cu);
    ctx->pc = 0x5DEA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEA34u;
    // 0x5dea38: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DEA34u, 0x5DEA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEA3Cu;
label_5dea3c:
    // 0x5dea3c: 0x5602009b  bnel        $s0, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x5DEA3Cu;
    {
        const bool branch_taken_0x5dea3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dea3c) {
            ctx->pc = 0x5DEA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEA3Cu;
            // 0x5dea40: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DECACu;
            goto label_5decac;
        }
    }
    ctx->pc = 0x5DEA44u;
    // 0x5dea44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dea44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dea48: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x5DEA48u;
    SET_GPR_U32(ctx, 31, 0x5DEA50u);
    ctx->pc = 0x5DEA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEA48u;
    // 0x5dea4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x5DEA48u, 0x5DEA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEA50u;
label_5dea50:
    // 0x5dea50: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x5DEA50u;
    {
        const bool branch_taken_0x5dea50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEA50u;
        // 0x5dea54: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dea50) {
            ctx->pc = 0x5DECA8u;
            goto label_5deca8;
        }
    }
    ctx->pc = 0x5DEA58u;
    // 0x5dea58: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5dea58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5dea5c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5dea5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5dea60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dea60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dea64: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5dea64u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5dea68: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dea68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dea6c: 0x0  nop
    ctx->pc = 0x5dea6cu;
    // NOP
    // 0x5dea70: 0x4500008d  bc1f        . + 4 + (0x8D << 2)
    ctx->pc = 0x5DEA70u;
    {
        const bool branch_taken_0x5dea70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEA70u;
        // 0x5dea74: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dea70) {
            ctx->pc = 0x5DECA8u;
            goto label_5deca8;
        }
    }
    ctx->pc = 0x5DEA78u;
    // 0x5dea78: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5dea78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5dea7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dea7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dea80: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5dea80u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5dea84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dea84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dea88: 0x0  nop
    ctx->pc = 0x5dea88u;
    // NOP
    // 0x5dea8c: 0x45000086  bc1f        . + 4 + (0x86 << 2)
    ctx->pc = 0x5DEA8Cu;
    {
        const bool branch_taken_0x5dea8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DEA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEA8Cu;
        // 0x5dea90: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dea8c) {
            ctx->pc = 0x5DECA8u;
            goto label_5deca8;
        }
    }
    ctx->pc = 0x5DEA94u;
    // 0x5dea94: 0x265301b0  addiu       $s3, $s2, 0x1B0
    ctx->pc = 0x5dea94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5dea98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5dea98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dea9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5dea9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5deaa0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5DEAA0u;
    SET_GPR_U32(ctx, 31, 0x5DEAA8u);
    ctx->pc = 0x5DEAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEAA0u;
    // 0x5deaa4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5DEAA0u, 0x5DEAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEAA8u;
label_5deaa8:
    // 0x5deaa8: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x5deaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5deaac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5DEAACu;
    SET_GPR_U32(ctx, 31, 0x5DEAB4u);
    ctx->pc = 0x5DEAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEAACu;
    // 0x5deab0: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5DEAACu, 0x5DEAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEAB4u;
label_5deab4:
    // 0x5deab4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5deab4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5deab8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5DEAB8u;
    SET_GPR_U32(ctx, 31, 0x5DEAC0u);
    ctx->pc = 0x5DEABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEAB8u;
    // 0x5deabc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5DEAB8u, 0x5DEAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEAC0u;
label_5deac0:
    // 0x5deac0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5deac0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5deac4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5deac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5deac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5deac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5deacc: 0x0  nop
    ctx->pc = 0x5deaccu;
    // NOP
    // 0x5dead0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5dead0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dead4: 0x0  nop
    ctx->pc = 0x5dead4u;
    // NOP
    // 0x5dead8: 0x45020074  bc1fl       . + 4 + (0x74 << 2)
    ctx->pc = 0x5DEAD8u;
    {
        const bool branch_taken_0x5dead8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dead8) {
            ctx->pc = 0x5DEADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEAD8u;
            // 0x5deadc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DECACu;
            goto label_5decac;
        }
    }
    ctx->pc = 0x5DEAE0u;
    // 0x5deae0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5DEAE0u;
    SET_GPR_U32(ctx, 31, 0x5DEAE8u);
    ctx->pc = 0x5DEAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEAE0u;
    // 0x5deae4: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5DEAE0u, 0x5DEAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEAE8u;
label_5deae8:
    // 0x5deae8: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x5deae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5deaec: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x5deaecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5deaf0: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x5deaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x5deaf4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5deaf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5deaf8: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DEAF8u;
    {
        const bool branch_taken_0x5deaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DEAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEAF8u;
        // 0x5deafc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5deaf8) {
            ctx->pc = 0x5DEB04u;
            goto label_5deb04;
        }
    }
    ctx->pc = 0x5DEB00u;
    // 0x5deb00: 0x92460166  lbu         $a2, 0x166($s2)
    ctx->pc = 0x5deb00u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 358)));
label_5deb04:
    // 0x5deb04: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5deb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5deb08: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x5deb08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5deb0c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5deb0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5deb10: 0x10640065  beq         $v1, $a0, . + 4 + (0x65 << 2)
    ctx->pc = 0x5DEB10u;
    {
        const bool branch_taken_0x5deb10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5DEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEB10u;
        // 0x5deb14: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5deb10) {
            ctx->pc = 0x5DECA8u;
            goto label_5deca8;
        }
    }
    ctx->pc = 0x5DEB18u;
    // 0x5deb18: 0x10a20042  beq         $a1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x5DEB18u;
    {
        const bool branch_taken_0x5deb18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DEB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEB18u;
        // 0x5deb1c: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5deb18) {
            ctx->pc = 0x5DEC24u;
            goto label_5dec24;
        }
    }
    ctx->pc = 0x5DEB20u;
    // 0x5deb20: 0x10a20040  beq         $a1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5DEB20u;
    {
        const bool branch_taken_0x5deb20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5deb20) {
            ctx->pc = 0x5DEC24u;
            goto label_5dec24;
        }
    }
    ctx->pc = 0x5DEB28u;
    // 0x5deb28: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5deb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5deb2c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5deb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5deb30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5DEB30u;
    {
        const bool branch_taken_0x5deb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5deb30) {
            ctx->pc = 0x5DEB68u;
            goto label_5deb68;
        }
    }
    ctx->pc = 0x5DEB38u;
    // 0x5deb38: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5deb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5deb3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5deb3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5deb40: 0x0  nop
    ctx->pc = 0x5deb40u;
    // NOP
    // 0x5deb44: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5deb44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5deb48: 0x0  nop
    ctx->pc = 0x5deb48u;
    // NOP
    // 0x5deb4c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5DEB4Cu;
    {
        const bool branch_taken_0x5deb4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5deb4c) {
            ctx->pc = 0x5DEB68u;
            goto label_5deb68;
        }
    }
    ctx->pc = 0x5DEB54u;
    // 0x5deb54: 0x92420225  lbu         $v0, 0x225($s2)
    ctx->pc = 0x5deb54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 549)));
    // 0x5deb58: 0x2442ffe3  addiu       $v0, $v0, -0x1D
    ctx->pc = 0x5deb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967267));
    // 0x5deb5c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5deb5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5deb60: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5DEB60u;
    {
        const bool branch_taken_0x5deb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5deb60) {
            ctx->pc = 0x5DEC24u;
            goto label_5dec24;
        }
    }
    ctx->pc = 0x5DEB68u;
label_5deb68:
    // 0x5deb68: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x5DEB68u;
    {
        const bool branch_taken_0x5deb68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEB68u;
        // 0x5deb6c: 0xc661001c  lwc1        $f1, 0x1C($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5deb68) {
            ctx->pc = 0x5DEBA4u;
            goto label_5deba4;
        }
    }
    ctx->pc = 0x5DEB70u;
    // 0x5deb70: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5deb70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5deb74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5deb74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5deb78: 0x0  nop
    ctx->pc = 0x5deb78u;
    // NOP
    // 0x5deb7c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5deb7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5deb80: 0x0  nop
    ctx->pc = 0x5deb80u;
    // NOP
    // 0x5deb84: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5DEB84u;
    {
        const bool branch_taken_0x5deb84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5deb84) {
            ctx->pc = 0x5DEBA4u;
            goto label_5deba4;
        }
    }
    ctx->pc = 0x5DEB8Cu;
    // 0x5deb8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5deb8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5deb90: 0x0  nop
    ctx->pc = 0x5deb90u;
    // NOP
    // 0x5deb94: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5deb94u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5deb98: 0x0  nop
    ctx->pc = 0x5deb98u;
    // NOP
    // 0x5deb9c: 0x45010021  bc1t        . + 4 + (0x21 << 2)
    ctx->pc = 0x5DEB9Cu;
    {
        const bool branch_taken_0x5deb9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5deb9c) {
            ctx->pc = 0x5DEC24u;
            goto label_5dec24;
        }
    }
    ctx->pc = 0x5DEBA4u;
label_5deba4:
    // 0x5deba4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5deba4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5deba8: 0x0  nop
    ctx->pc = 0x5deba8u;
    // NOP
    // 0x5debac: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5debacu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5debb0: 0x0  nop
    ctx->pc = 0x5debb0u;
    // NOP
    // 0x5debb4: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5DEBB4u;
    {
        const bool branch_taken_0x5debb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5debb4) {
            ctx->pc = 0x5DEBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEBB4u;
            // 0x5debb8: 0x8e640020  lw          $a0, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DEBDCu;
            goto label_5debdc;
        }
    }
    ctx->pc = 0x5DEBBCu;
    // 0x5debbc: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5debbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5debc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5debc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5debc4: 0x0  nop
    ctx->pc = 0x5debc4u;
    // NOP
    // 0x5debc8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5debc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5debcc: 0x0  nop
    ctx->pc = 0x5debccu;
    // NOP
    // 0x5debd0: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x5DEBD0u;
    {
        const bool branch_taken_0x5debd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5debd0) {
            ctx->pc = 0x5DEC24u;
            goto label_5dec24;
        }
    }
    ctx->pc = 0x5DEBD8u;
    // 0x5debd8: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x5debd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_5debdc:
    // 0x5debdc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5DEBDCu;
    SET_GPR_U32(ctx, 31, 0x5DEBE4u);
    ctx->pc = 0x5DEBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEBDCu;
    // 0x5debe0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5DEBDCu, 0x5DEBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEBE4u;
label_5debe4:
    // 0x5debe4: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x5debe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x5debe8: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x5debe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x5debec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5debecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5debf0: 0x5460002e  bnel        $v1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x5DEBF0u;
    {
        const bool branch_taken_0x5debf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5debf0) {
            ctx->pc = 0x5DEBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEBF0u;
            // 0x5debf4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DECACu;
            goto label_5decac;
        }
    }
    ctx->pc = 0x5DEBF8u;
    // 0x5debf8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5debf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5debfc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5debfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5dec00: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x5DEC00u;
    {
        const bool branch_taken_0x5dec00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dec00) {
            ctx->pc = 0x5DEC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEC00u;
            // 0x5dec04: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DECACu;
            goto label_5decac;
        }
    }
    ctx->pc = 0x5DEC08u;
    // 0x5dec08: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5dec08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5dec0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dec0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dec10: 0x0  nop
    ctx->pc = 0x5dec10u;
    // NOP
    // 0x5dec14: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5dec14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dec18: 0x0  nop
    ctx->pc = 0x5dec18u;
    // NOP
    // 0x5dec1c: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x5DEC1Cu;
    {
        const bool branch_taken_0x5dec1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dec1c) {
            ctx->pc = 0x5DEC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEC1Cu;
            // 0x5dec20: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DECACu;
            goto label_5decac;
        }
    }
    ctx->pc = 0x5DEC24u;
label_5dec24:
    // 0x5dec24: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5dec24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5dec28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dec28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dec2c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5dec2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5dec30: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5dec30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5dec34: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5dec34u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5dec38: 0xc1773ce  jal         func_5DCF38
    ctx->pc = 0x5DEC38u;
    SET_GPR_U32(ctx, 31, 0x5DEC40u);
    ctx->pc = 0x5DEC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEC38u;
    // 0x5dec3c: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCF38u, 0x5DEC38u, 0x5DEC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEC40u;
label_5dec40:
    // 0x5dec40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5dec40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dec44: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5DEC44u;
    SET_GPR_U32(ctx, 31, 0x5DEC4Cu);
    ctx->pc = 0x5DEC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEC44u;
    // 0x5dec48: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5DEC44u, 0x5DEC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEC4Cu;
label_5dec4c:
    // 0x5dec4c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DEC4Cu;
    {
        const bool branch_taken_0x5dec4c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5DEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEC4Cu;
        // 0x5dec50: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dec4c) {
            ctx->pc = 0x5DEC68u;
            goto label_5dec68;
        }
    }
    ctx->pc = 0x5DEC54u;
    // 0x5dec54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5dec54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dec58: 0x0  nop
    ctx->pc = 0x5dec58u;
    // NOP
    // 0x5dec5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5dec5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5dec60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DEC60u;
    {
        const bool branch_taken_0x5dec60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dec60) {
            ctx->pc = 0x5DEC84u;
            goto label_5dec84;
        }
    }
    ctx->pc = 0x5DEC68u;
label_5dec68:
    // 0x5dec68: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5dec68u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5dec6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5dec6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5dec70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5dec70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5dec74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5dec74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dec78: 0x0  nop
    ctx->pc = 0x5dec78u;
    // NOP
    // 0x5dec7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5dec7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5dec80: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5dec80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5dec84:
    // 0x5dec84: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5dec84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dec88: 0x0  nop
    ctx->pc = 0x5dec88u;
    // NOP
    // 0x5dec8c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5DEC8Cu;
    {
        const bool branch_taken_0x5dec8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DEC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEC8Cu;
        // 0x5dec90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dec8c) {
            ctx->pc = 0x5DECA8u;
            goto label_5deca8;
        }
    }
    ctx->pc = 0x5DEC94u;
    // 0x5dec94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5dec94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5dec98: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5dec98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5dec9c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5dec9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5deca0: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DECA0u;
    SET_GPR_U32(ctx, 31, 0x5DECA8u);
    ctx->pc = 0x5DECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DECA0u;
    // 0x5deca4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DECA0u, 0x5DECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DECA8u;
label_5deca8:
    // 0x5deca8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5deca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5decac:
    // 0x5decac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5decacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5decb0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5decb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5decb4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5decb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5decb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5decb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5decbc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5decbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5decc0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5decc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5decc4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DECC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DECC4u;
        // 0x5decc8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DECC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DECCCu;
    // 0x5deccc: 0x0  nop
    ctx->pc = 0x5decccu;
    // NOP
}
