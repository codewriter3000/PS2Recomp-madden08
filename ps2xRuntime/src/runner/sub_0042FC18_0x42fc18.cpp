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

// Function: sub_0042FC18
// Address: 0x42fc18 - 0x42fe10
void sub_0042FC18_0x42fc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042FC18_0x42fc18");
#endif

    switch (ctx->pc) {
        case 0x42fc3cu: goto label_42fc3c;
        case 0x42fc88u: goto label_42fc88;
        case 0x42fcb0u: goto label_42fcb0;
        case 0x42fcbcu: goto label_42fcbc;
        case 0x42fd64u: goto label_42fd64;
        case 0x42fdb4u: goto label_42fdb4;
        case 0x42fdccu: goto label_42fdcc;
        case 0x42fddcu: goto label_42fddc;
        case 0x42fdf0u: goto label_42fdf0;
        default: break;
    }

    ctx->pc = 0x42fc18u;

    // 0x42fc18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x42fc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x42fc1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42fc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42fc20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x42fc20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fc24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42fc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42fc28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42fc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42fc2c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x42fc2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x42fc30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42fc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42fc34: 0xc10bdda  jal         func_42F768
    ctx->pc = 0x42FC34u;
    SET_GPR_U32(ctx, 31, 0x42FC3Cu);
    ctx->pc = 0x42FC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FC34u;
    // 0x42fc38: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F768u, 0x42FC34u, 0x42FC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FC3Cu;
label_42fc3c:
    // 0x42fc3c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x42fc3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42fc40: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42fc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42fc44: 0xc6020010  lwc1        $f2, 0x10($s0)
    ctx->pc = 0x42fc44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x42fc48: 0x24433d70  addiu       $v1, $v0, 0x3D70
    ctx->pc = 0x42fc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x42fc4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x42fc4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fc50: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x42fc50u;
    { uint32_t bits = FAST_READ32(0x943DB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42fc54: 0x8c71000c  lw          $s1, 0xC($v1)
    ctx->pc = 0x42fc54u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x943D7Cu));
    // 0x42fc58: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x42fc58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x42fc5c: 0x46001501  sub.s       $f20, $f2, $f0
    ctx->pc = 0x42fc5cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x42fc60: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x42fc60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42fc64: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x42fc64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42fc68: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x42fc68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fc6c: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x42fc6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x42fc70: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x42FC70u;
    {
        const bool branch_taken_0x42fc70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42FC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FC70u;
        // 0x42fc74: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fc70) {
            ctx->pc = 0x42FC90u;
            goto label_42fc90;
        }
    }
    ctx->pc = 0x42FC78u;
    // 0x42fc78: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42fc78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42fc7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42fc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fc80: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42FC80u;
    SET_GPR_U32(ctx, 31, 0x42FC88u);
    ctx->pc = 0x42FC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FC80u;
    // 0x42fc84: 0x24a5e310  addiu       $a1, $a1, -0x1CF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42FC80u, 0x42FC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FC88u;
label_42fc88:
    // 0x42fc88: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x42FC88u;
    {
        const bool branch_taken_0x42fc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FC88u;
        // 0x42fc8c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fc88) {
            ctx->pc = 0x42FDF4u;
            goto label_42fdf4;
        }
    }
    ctx->pc = 0x42FC90u;
label_42fc90:
    // 0x42fc90: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x42fc90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x42fc94: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x42fc94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x42fc98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42fc98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fc9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42fc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fca0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x42fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x42fca4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x42fca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42fca8: 0xc10d9be  jal         func_4366F8
    ctx->pc = 0x42FCA8u;
    SET_GPR_U32(ctx, 31, 0x42FCB0u);
    ctx->pc = 0x42FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FCA8u;
    // 0x42fcac: 0xe4540010  swc1        $f20, 0x10($v0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4366F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4366F8u, 0x42FCA8u, 0x42FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FCB0u;
label_42fcb0:
    // 0x42fcb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42fcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fcb4: 0xc10d9e8  jal         func_4367A0
    ctx->pc = 0x42FCB4u;
    SET_GPR_U32(ctx, 31, 0x42FCBCu);
    ctx->pc = 0x42FCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FCB4u;
    // 0x42fcb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367A0u, 0x42FCB4u, 0x42FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FCBCu;
label_42fcbc:
    // 0x42fcbc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x42fcbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42fcc0: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x42fcc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x42fcc4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x42fcc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x42fcc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42fcc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42fccc: 0x0  nop
    ctx->pc = 0x42fcccu;
    // NOP
    // 0x42fcd0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42fcd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fcd4: 0x0  nop
    ctx->pc = 0x42fcd4u;
    // NOP
    // 0x42fcd8: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x42FCD8u;
    {
        const bool branch_taken_0x42fcd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42fcd8) {
            ctx->pc = 0x42FCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42FCD8u;
            // 0x42fcdc: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x42FD04u;
            goto label_42fd04;
        }
    }
    ctx->pc = 0x42FCE0u;
    // 0x42fce0: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x42fce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x42fce4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x42fce4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x42fce8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42fce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42fcec: 0x0  nop
    ctx->pc = 0x42fcecu;
    // NOP
    // 0x42fcf0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42fcf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fcf4: 0x0  nop
    ctx->pc = 0x42fcf4u;
    // NOP
    // 0x42fcf8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42FCF8u;
    {
        const bool branch_taken_0x42fcf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42FCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FCF8u;
        // 0x42fcfc: 0xc7a30000  lwc1        $f3, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fcf8) {
            ctx->pc = 0x42FD08u;
            goto label_42fd08;
        }
    }
    ctx->pc = 0x42FD00u;
    // 0x42fd00: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x42fd00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_42fd04:
    // 0x42fd04: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x42fd04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_42fd08:
    // 0x42fd08: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42fd08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42fd0c: 0x24423d94  addiu       $v0, $v0, 0x3D94
    ctx->pc = 0x42fd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15764));
    // 0x42fd10: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42fd10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42fd14: 0x46001805  abs.s       $f0, $f3
    ctx->pc = 0x42fd14u;
    ctx->f[0] = FPU_ABS_S(ctx->f[3]);
    // 0x42fd18: 0x2023821  addu        $a3, $s0, $v0
    ctx->pc = 0x42fd18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x42fd1c: 0xc461a330  lwc1        $f1, -0x5CD0($v1)
    ctx->pc = 0x42fd1cu;
    { uint32_t bits = FAST_READ32(0x10A330u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42fd20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42fd20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42fd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fd28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x42fd28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x42fd2c: 0x24c6e3b0  addiu       $a2, $a2, -0x1C50
    ctx->pc = 0x42fd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960048));
    // 0x42fd30: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42fd30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x42fd34: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x42fd34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42fd38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42fd38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42fd3c: 0x0  nop
    ctx->pc = 0x42fd3cu;
    // NOP
    // 0x42fd40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42fd40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42fd44: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42fd44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fd48: 0x0  nop
    ctx->pc = 0x42fd48u;
    // NOP
    // 0x42fd4c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x42FD4Cu;
    {
        const bool branch_taken_0x42fd4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FD4Cu;
        // 0x42fd50: 0x2463a330  addiu       $v1, $v1, -0x5CD0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fd4c) {
            ctx->pc = 0x42FD60u;
            goto label_42fd60;
        }
    }
    ctx->pc = 0x42FD54u;
    // 0x42fd54: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x42FD54u;
    {
        const bool branch_taken_0x42fd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FD54u;
        // 0x42fd58: 0x87820c40  lh          $v0, 0xC40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 3136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fd54) {
            ctx->pc = 0x42FDA8u;
            goto label_42fda8;
        }
    }
    ctx->pc = 0x42FD5Cu;
    // 0x42fd5c: 0x0  nop
    ctx->pc = 0x42fd5cu;
    // NOP
label_42fd60:
    // 0x42fd60: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x42fd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_42fd64:
    // 0x42fd64: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x42fd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x42fd68: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x42fd68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x42fd6c: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x42fd6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x42fd70: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x42FD70u;
    {
        const bool branch_taken_0x42fd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FD70u;
        // 0x42fd74: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42fd70) {
            ctx->pc = 0x42FDACu;
            goto label_42fdac;
        }
    }
    ctx->pc = 0x42FD78u;
    // 0x42fd78: 0x46001845  abs.s       $f1, $f3
    ctx->pc = 0x42fd78u;
    ctx->f[1] = FPU_ABS_S(ctx->f[3]);
    // 0x42fd7c: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x42fd7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x42fd80: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42fd80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x42fd84: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x42fd84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42fd88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42fd88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42fd8c: 0x0  nop
    ctx->pc = 0x42fd8cu;
    // NOP
    // 0x42fd90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42fd90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42fd94: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x42fd94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42fd98: 0x0  nop
    ctx->pc = 0x42fd98u;
    // NOP
    // 0x42fd9c: 0x4502fff1  bc1fl       . + 4 + (-0xF << 2)
    ctx->pc = 0x42FD9Cu;
    {
        const bool branch_taken_0x42fd9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42fd9c) {
            ctx->pc = 0x42FDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42FD9Cu;
            // 0x42fda0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42FD64u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42fd64;
        }
    }
    ctx->pc = 0x42FDA4u;
    // 0x42fda4: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x42fda4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_42fda8:
    // 0x42fda8: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x42fda8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_42fdac:
    // 0x42fdac: 0xc10d9f6  jal         func_4367D8
    ctx->pc = 0x42FDACu;
    SET_GPR_U32(ctx, 31, 0x42FDB4u);
    ctx->pc = 0x42FDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FDACu;
    // 0x42fdb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367D8u, 0x42FDACu, 0x42FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FDB4u;
label_42fdb4:
    // 0x42fdb4: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x42fdb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x42fdb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42fdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42fdbc: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x42fdbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x42fdc0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x42fdc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42fdc4: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x42FDC4u;
    SET_GPR_U32(ctx, 31, 0x42FDCCu);
    ctx->pc = 0x42FDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FDC4u;
    // 0x42fdc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x42FDC4u, 0x42FDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FDCCu;
label_42fdcc:
    // 0x42fdcc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42fdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42fdd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x42fdd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42fdd4: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x42FDD4u;
    SET_GPR_U32(ctx, 31, 0x42FDDCu);
    ctx->pc = 0x42FDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FDD4u;
    // 0x42fdd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x42FDD4u, 0x42FDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FDDCu;
label_42fddc:
    // 0x42fddc: 0x26423d70  addiu       $v0, $s2, 0x3D70
    ctx->pc = 0x42fddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 15728));
    // 0x42fde0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x42fde0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x42fde4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x42fde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x42fde8: 0xc10bf84  jal         func_42FE10
    ctx->pc = 0x42FDE8u;
    SET_GPR_U32(ctx, 31, 0x42FDF0u);
    ctx->pc = 0x42FDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42FDE8u;
    // 0x42fdec: 0x84440024  lh          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42FE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42FE10u, 0x42FDE8u, 0x42FDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42FDF0u;
label_42fdf0:
    // 0x42fdf0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42fdf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_42fdf4:
    // 0x42fdf4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42fdf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42fdf8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42fdf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42fdfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42fdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42fe00: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x42fe00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42fe04: 0x3e00008  jr          $ra
    ctx->pc = 0x42FE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42FE04u;
        // 0x42fe08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42FE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42FE0Cu;
    // 0x42fe0c: 0x0  nop
    ctx->pc = 0x42fe0cu;
    // NOP
}
