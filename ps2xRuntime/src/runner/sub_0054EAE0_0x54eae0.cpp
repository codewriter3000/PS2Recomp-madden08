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

// Function: sub_0054EAE0
// Address: 0x54eae0 - 0x54ec80
void sub_0054EAE0_0x54eae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054EAE0_0x54eae0");
#endif

    switch (ctx->pc) {
        case 0x54eb00u: goto label_54eb00;
        case 0x54eb10u: goto label_54eb10;
        case 0x54eb18u: goto label_54eb18;
        case 0x54eb20u: goto label_54eb20;
        case 0x54eb34u: goto label_54eb34;
        case 0x54eb5cu: goto label_54eb5c;
        case 0x54eb6cu: goto label_54eb6c;
        case 0x54eb78u: goto label_54eb78;
        case 0x54eb84u: goto label_54eb84;
        case 0x54ebdcu: goto label_54ebdc;
        case 0x54ebf0u: goto label_54ebf0;
        case 0x54ec48u: goto label_54ec48;
        case 0x54ec58u: goto label_54ec58;
        default: break;
    }

    ctx->pc = 0x54eae0u;

    // 0x54eae0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x54eae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x54eae4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x54eae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x54eae8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x54eae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x54eaec: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x54eaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x54eaf0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x54eaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x54eaf4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x54eaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x54eaf8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x54EAF8u;
    SET_GPR_U32(ctx, 31, 0x54EB00u);
    ctx->pc = 0x54EAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EAF8u;
    // 0x54eafc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x54EAF8u, 0x54EB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EB00u;
label_54eb00:
    // 0x54eb00: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x54eb00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54eb04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54eb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eb08: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54EB08u;
    SET_GPR_U32(ctx, 31, 0x54EB10u);
    ctx->pc = 0x54EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EB08u;
    // 0x54eb0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54EB08u, 0x54EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EB10u;
label_54eb10:
    // 0x54eb10: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x54EB10u;
    {
        const bool branch_taken_0x54eb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EB10u;
        // 0x54eb14: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54eb10) {
            ctx->pc = 0x54EC50u;
            goto label_54ec50;
        }
    }
    ctx->pc = 0x54EB18u;
label_54eb18:
    // 0x54eb18: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54EB18u;
    SET_GPR_U32(ctx, 31, 0x54EB20u);
    ctx->pc = 0x54EB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EB18u;
    // 0x54eb1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54EB18u, 0x54EB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EB20u;
label_54eb20:
    // 0x54eb20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54eb20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eb24: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x54eb24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eb28: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x54eb28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x54eb2c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x54EB2Cu;
    SET_GPR_U32(ctx, 31, 0x54EB34u);
    ctx->pc = 0x54EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EB2Cu;
    // 0x54eb30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x54EB2Cu, 0x54EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EB34u;
label_54eb34:
    // 0x54eb34: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x54eb34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x54eb38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54eb38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54eb3c: 0x0  nop
    ctx->pc = 0x54eb3cu;
    // NOP
    // 0x54eb40: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x54eb40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54eb44: 0x0  nop
    ctx->pc = 0x54eb44u;
    // NOP
    // 0x54eb48: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x54EB48u;
    {
        const bool branch_taken_0x54eb48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EB48u;
        // 0x54eb4c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54eb48) {
            ctx->pc = 0x54EC48u;
            goto label_54ec48;
        }
    }
    ctx->pc = 0x54EB50u;
    // 0x54eb50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54eb50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eb54: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54EB54u;
    SET_GPR_U32(ctx, 31, 0x54EB5Cu);
    ctx->pc = 0x54EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EB54u;
    // 0x54eb58: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54EB54u, 0x54EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EB5Cu;
label_54eb5c:
    // 0x54eb5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54eb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eb60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54eb60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eb64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54EB64u;
    SET_GPR_U32(ctx, 31, 0x54EB6Cu);
    ctx->pc = 0x54EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EB64u;
    // 0x54eb68: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54EB64u, 0x54EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EB6Cu;
label_54eb6c:
    // 0x54eb6c: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x54eb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x54eb70: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x54EB70u;
    SET_GPR_U32(ctx, 31, 0x54EB78u);
    ctx->pc = 0x54EB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EB70u;
    // 0x54eb74: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x54EB70u, 0x54EB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EB78u;
label_54eb78:
    // 0x54eb78: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x54eb78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x54eb7c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x54EB7Cu;
    SET_GPR_U32(ctx, 31, 0x54EB84u);
    ctx->pc = 0x54EB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EB7Cu;
    // 0x54eb80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x54EB7Cu, 0x54EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EB84u;
label_54eb84:
    // 0x54eb84: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x54eb84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
    // 0x54eb88: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x54eb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x54eb8c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x54eb8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x54eb90: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x54EB90u;
    {
        const bool branch_taken_0x54eb90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EB90u;
        // 0x54eb94: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54eb90) {
            ctx->pc = 0x54EC00u;
            goto label_54ec00;
        }
    }
    ctx->pc = 0x54EB98u;
    // 0x54eb98: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x54eb98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54eb9c: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x54eb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54eba0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x54eba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x54eba4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x54eba4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54eba8: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x54eba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x54ebac: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x54ebacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x54ebb0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54ebb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x54ebb4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x54ebb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x54ebb8: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x54ebb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x54ebbc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x54ebbcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x54ebc0: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x54ebc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ebc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54ebc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54ebc8: 0x0  nop
    ctx->pc = 0x54ebc8u;
    // NOP
    // 0x54ebcc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x54EBCCu;
    {
        const bool branch_taken_0x54ebcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EBCCu;
        // 0x54ebd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ebcc) {
            ctx->pc = 0x54EBE8u;
            goto label_54ebe8;
        }
    }
    ctx->pc = 0x54EBD4u;
    // 0x54ebd4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x54EBD4u;
    SET_GPR_U32(ctx, 31, 0x54EBDCu);
    ctx->pc = 0x54EBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EBD4u;
    // 0x54ebd8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x54EBD4u, 0x54EBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EBDCu;
label_54ebdc:
    // 0x54ebdc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x54ebdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54ebe0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x54EBE0u;
    {
        const bool branch_taken_0x54ebe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EBE0u;
        // 0x54ebe4: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ebe0) {
            ctx->pc = 0x54EC34u;
            goto label_54ec34;
        }
    }
    ctx->pc = 0x54EBE8u;
label_54ebe8:
    // 0x54ebe8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x54EBE8u;
    SET_GPR_U32(ctx, 31, 0x54EBF0u);
    ctx->pc = 0x54EBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EBE8u;
    // 0x54ebec: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x54EBE8u, 0x54EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EBF0u;
label_54ebf0:
    // 0x54ebf0: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x54ebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x54ebf4: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x54ebf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x54ebf8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x54EBF8u;
    {
        const bool branch_taken_0x54ebf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EBF8u;
        // 0x54ebfc: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ebf8) {
            ctx->pc = 0x54EC38u;
            goto label_54ec38;
        }
    }
    ctx->pc = 0x54EC00u;
label_54ec00:
    // 0x54ec00: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x54ec00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x54ec04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54ec04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54ec08: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x54ec08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x54ec0c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x54ec0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ec10: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x54ec10u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x54ec14: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x54ec14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x54ec18: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x54ec18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x54ec1c: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x54ec1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x54ec20: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54ec20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x54ec24: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x54ec24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x54ec28: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54ec28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x54ec2c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x54ec2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x54ec30: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x54ec30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_54ec34:
    // 0x54ec34: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x54ec34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
label_54ec38:
    // 0x54ec38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54ec38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ec3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54ec3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ec40: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54EC40u;
    SET_GPR_U32(ctx, 31, 0x54EC48u);
    ctx->pc = 0x54EC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EC40u;
    // 0x54ec44: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54EC40u, 0x54EC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EC48u;
label_54ec48:
    // 0x54ec48: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x54ec48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x54ec4c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x54ec4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_54ec50:
    // 0x54ec50: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x54EC50u;
    SET_GPR_U32(ctx, 31, 0x54EC58u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x54EC50u, 0x54EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EC58u;
label_54ec58:
    // 0x54ec58: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x54ec58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54ec5c: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x54EC5Cu;
    {
        const bool branch_taken_0x54ec5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EC5Cu;
        // 0x54ec60: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ec5c) {
            ctx->pc = 0x54EB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54eb18;
        }
    }
    ctx->pc = 0x54EC64u;
    // 0x54ec64: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x54ec64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54ec68: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x54ec68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54ec6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x54ec6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54ec70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x54ec70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54ec74: 0x3e00008  jr          $ra
    ctx->pc = 0x54EC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EC74u;
        // 0x54ec78: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54EC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54EC7Cu;
    // 0x54ec7c: 0x0  nop
    ctx->pc = 0x54ec7cu;
    // NOP
}
