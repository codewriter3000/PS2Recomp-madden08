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

// Function: FUN_0061fa28
// Address: 0x61fa28 - 0x61fc50
void FUN_0061fa28_0x61fa28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061fa28_0x61fa28");
#endif

    switch (ctx->pc) {
        case 0x61fa40u: goto label_61fa40;
        case 0x61fa98u: goto label_61fa98;
        case 0x61faf0u: goto label_61faf0;
        case 0x61fb18u: goto label_61fb18;
        case 0x61fb20u: goto label_61fb20;
        case 0x61fb2cu: goto label_61fb2c;
        case 0x61fb7cu: goto label_61fb7c;
        case 0x61fb90u: goto label_61fb90;
        default: break;
    }

    ctx->pc = 0x61fa28u;

    // 0x61fa28: 0x8f849cd0  lw          $a0, -0x6330($gp)
    ctx->pc = 0x61fa28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fa2c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61fa2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61fa30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61fa30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61fa34: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x61fa34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x61fa38: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x61FA38u;
    SET_GPR_U32(ctx, 31, 0x61FA40u);
    ctx->pc = 0x61FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FA38u;
    // 0x61fa3c: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x61FA38u, 0x61FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FA40u;
label_61fa40:
    // 0x61fa40: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x61fa40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x61fa44: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x61fa44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x61fa48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61fa48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61fa4c: 0x0  nop
    ctx->pc = 0x61fa4cu;
    // NOP
    // 0x61fa50: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61fa50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61fa54: 0x0  nop
    ctx->pc = 0x61fa54u;
    // NOP
    // 0x61fa58: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x61FA58u;
    {
        const bool branch_taken_0x61fa58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FA58u;
        // 0x61fa5c: 0x8f839cd0  lw          $v1, -0x6330($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fa58) {
            ctx->pc = 0x61FAA8u;
            goto label_61faa8;
        }
    }
    ctx->pc = 0x61FA60u;
    // 0x61fa60: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x61fa60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x61fa64: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61fa64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61fa68: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61fa68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61fa6c: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x61fa6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fa70: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x61fa70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61fa74: 0x0  nop
    ctx->pc = 0x61fa74u;
    // NOP
    // 0x61fa78: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x61FA78u;
    {
        const bool branch_taken_0x61fa78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FA78u;
        // 0x61fa7c: 0x24620040  addiu       $v0, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fa78) {
            ctx->pc = 0x61FAA8u;
            goto label_61faa8;
        }
    }
    ctx->pc = 0x61FA80u;
    // 0x61fa80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61fa80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61fa84: 0x2464004c  addiu       $a0, $v1, 0x4C
    ctx->pc = 0x61fa84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 76));
    // 0x61fa88: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x61fa88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x61fa8c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x61fa8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x61fa90: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x61FA90u;
    SET_GPR_U32(ctx, 31, 0x61FA98u);
    ctx->pc = 0x61FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FA90u;
    // 0x61fa94: 0xe4600040  swc1        $f0, 0x40($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x61FA90u, 0x61FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FA98u;
label_61fa98:
    // 0x61fa98: 0x8f839cd0  lw          $v1, -0x6330($gp)
    ctx->pc = 0x61fa98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fa9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x61fa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61faa0: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x61faa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x61faa4: 0xe4740010  swc1        $f20, 0x10($v1)
    ctx->pc = 0x61faa4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
label_61faa8:
    // 0x61faa8: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61faa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61faac: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x61faacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x61fab0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61fab0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61fab4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61fab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61fab8: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x61fab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fabc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61fabcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61fac0: 0x0  nop
    ctx->pc = 0x61fac0u;
    // NOP
    // 0x61fac4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x61FAC4u;
    {
        const bool branch_taken_0x61fac4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FAC4u;
        // 0x61fac8: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fac4) {
            ctx->pc = 0x61FB00u;
            goto label_61fb00;
        }
    }
    ctx->pc = 0x61FACCu;
    // 0x61facc: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61faccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61fad0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61fad0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61fad4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61fad4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61fad8: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x61fad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x61fadc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61fadcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61fae0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x61fae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61fae4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x61fae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fae8: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x61FAE8u;
    SET_GPR_U32(ctx, 31, 0x61FAF0u);
    ctx->pc = 0x61FAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FAE8u;
    // 0x61faec: 0xe4400010  swc1        $f0, 0x10($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x61FAE8u, 0x61FAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FAF0u;
label_61faf0:
    // 0x61faf0: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61faf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61faf4: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x61faf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61faf8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x61faf8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x61fafc: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x61fafcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
label_61fb00:
    // 0x61fb00: 0x8f839ce8  lw          $v1, -0x6318($gp)
    ctx->pc = 0x61fb00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941928)));
    // 0x61fb04: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x61fb04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x61fb08: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x61FB08u;
    {
        const bool branch_taken_0x61fb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61FB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FB08u;
        // 0x61fb0c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fb08) {
            ctx->pc = 0x61FB34u;
            goto label_61fb34;
        }
    }
    ctx->pc = 0x61FB10u;
    // 0x61fb10: 0xc153ea2  jal         func_54FA88
    ctx->pc = 0x61FB10u;
    SET_GPR_U32(ctx, 31, 0x61FB18u);
    ctx->pc = 0x61FB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FB10u;
    // 0x61fb14: 0x8f849ce0  lw          $a0, -0x6320($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FA88u, 0x61FB10u, 0x61FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FB18u;
label_61fb18:
    // 0x61fb18: 0xc14fc94  jal         func_53F250
    ctx->pc = 0x61FB18u;
    SET_GPR_U32(ctx, 31, 0x61FB20u);
    ctx->pc = 0x53F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F250u, 0x61FB18u, 0x61FB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FB20u;
label_61fb20:
    // 0x61fb20: 0x8f859ce0  lw          $a1, -0x6320($gp)
    ctx->pc = 0x61fb20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941920)));
    // 0x61fb24: 0xc153ebc  jal         func_54FAF0
    ctx->pc = 0x61FB24u;
    SET_GPR_U32(ctx, 31, 0x61FB2Cu);
    ctx->pc = 0x61FB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FB24u;
    // 0x61fb28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FAF0u, 0x61FB24u, 0x61FB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FB2Cu;
label_61fb2c:
    // 0x61fb2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x61FB2Cu;
    {
        const bool branch_taken_0x61fb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FB2Cu;
        // 0x61fb30: 0x8f829cd0  lw          $v0, -0x6330($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fb2c) {
            ctx->pc = 0x61FB3Cu;
            goto label_61fb3c;
        }
    }
    ctx->pc = 0x61FB34u;
label_61fb34:
    // 0x61fb34: 0xaf829ce8  sw          $v0, -0x6318($gp)
    ctx->pc = 0x61fb34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941928), GPR_U32(ctx, 2));
    // 0x61fb38: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61fb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
label_61fb3c:
    // 0x61fb3c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61fb3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61fb40: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61fb40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61fb44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61fb44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61fb48: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x61fb48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fb4c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x61fb4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61fb50: 0x0  nop
    ctx->pc = 0x61fb50u;
    // NOP
    // 0x61fb54: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x61FB54u;
    {
        const bool branch_taken_0x61fb54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61FB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FB54u;
        // 0x61fb58: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fb54) {
            ctx->pc = 0x61FB90u;
            goto label_61fb90;
        }
    }
    ctx->pc = 0x61FB5Cu;
    // 0x61fb5c: 0x3c01bbdd  lui         $at, 0xBBDD
    ctx->pc = 0x61fb5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48093 << 16));
    // 0x61fb60: 0x34212f1a  ori         $at, $at, 0x2F1A
    ctx->pc = 0x61fb60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12058);
    // 0x61fb64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61fb64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61fb68: 0x24460040  addiu       $a2, $v0, 0x40
    ctx->pc = 0x61fb68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x61fb6c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x61fb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fb70: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x61fb70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x61fb74: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x61FB74u;
    SET_GPR_U32(ctx, 31, 0x61FB7Cu);
    ctx->pc = 0x61FB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FB74u;
    // 0x61fb78: 0xe4400048  swc1        $f0, 0x48($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x61FB74u, 0x61FB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FB7Cu;
label_61fb7c:
    // 0x61fb7c: 0x8f869cd0  lw          $a2, -0x6330($gp)
    ctx->pc = 0x61fb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fb80: 0x24c40014  addiu       $a0, $a2, 0x14
    ctx->pc = 0x61fb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x61fb84: 0x24c6004c  addiu       $a2, $a2, 0x4C
    ctx->pc = 0x61fb84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
    // 0x61fb88: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x61FB88u;
    SET_GPR_U32(ctx, 31, 0x61FB90u);
    ctx->pc = 0x61FB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FB88u;
    // 0x61fb8c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x61FB88u, 0x61FB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FB90u;
label_61fb90:
    // 0x61fb90: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61fb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fb94: 0x3c01bd4c  lui         $at, 0xBD4C
    ctx->pc = 0x61fb94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48460 << 16));
    // 0x61fb98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61fb98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61fb9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61fb9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61fba0: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x61fba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fba4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61fba4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61fba8: 0x0  nop
    ctx->pc = 0x61fba8u;
    // NOP
    // 0x61fbac: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x61FBACu;
    {
        const bool branch_taken_0x61fbac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61fbac) {
            ctx->pc = 0x61FBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61FBACu;
            // 0x61fbb0: 0xe4400040  swc1        $f0, 0x40($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61FBCCu;
            goto label_61fbcc;
        }
    }
    ctx->pc = 0x61FBB4u;
    // 0x61fbb4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x61fbb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x61fbb8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61fbb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61fbbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61fbbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61fbc0: 0x0  nop
    ctx->pc = 0x61fbc0u;
    // NOP
    // 0x61fbc4: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x61fbc4u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x61fbc8: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x61fbc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
label_61fbcc:
    // 0x61fbcc: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fbd0: 0x3c01bd4c  lui         $at, 0xBD4C
    ctx->pc = 0x61fbd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48460 << 16));
    // 0x61fbd4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61fbd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61fbd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61fbd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61fbdc: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x61fbdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fbe0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61fbe0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61fbe4: 0x0  nop
    ctx->pc = 0x61fbe4u;
    // NOP
    // 0x61fbe8: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x61FBE8u;
    {
        const bool branch_taken_0x61fbe8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61fbe8) {
            ctx->pc = 0x61FBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61FBE8u;
            // 0x61fbec: 0xe4400044  swc1        $f0, 0x44($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61FC08u;
            goto label_61fc08;
        }
    }
    ctx->pc = 0x61FBF0u;
    // 0x61fbf0: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x61fbf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x61fbf4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61fbf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61fbf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61fbf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61fbfc: 0x0  nop
    ctx->pc = 0x61fbfcu;
    // NOP
    // 0x61fc00: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x61fc00u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x61fc04: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x61fc04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
label_61fc08:
    // 0x61fc08: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61fc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fc0c: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x61fc0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x61fc10: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61fc10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61fc14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61fc14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61fc18: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x61fc18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fc1c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61fc1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61fc20: 0x0  nop
    ctx->pc = 0x61fc20u;
    // NOP
    // 0x61fc24: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x61FC24u;
    {
        const bool branch_taken_0x61fc24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FC24u;
        // 0x61fc28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fc24) {
            ctx->pc = 0x61FC40u;
            goto label_61fc40;
        }
    }
    ctx->pc = 0x61FC2Cu;
    // 0x61fc2c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61fc2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61fc30: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61fc30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61fc34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61fc34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61fc38: 0x0  nop
    ctx->pc = 0x61fc38u;
    // NOP
    // 0x61fc3c: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x61fc3cu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_61fc40:
    // 0x61fc40: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x61fc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61fc44: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x61fc44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x61fc48: 0x3e00008  jr          $ra
    ctx->pc = 0x61FC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FC48u;
        // 0x61fc4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61FC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61FC50u;
}
