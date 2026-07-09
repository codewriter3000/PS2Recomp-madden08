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

// Function: sub_00430DF8
// Address: 0x430df8 - 0x430f88
void sub_00430DF8_0x430df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00430DF8_0x430df8");
#endif

    switch (ctx->pc) {
        case 0x430e5cu: goto label_430e5c;
        case 0x430e68u: goto label_430e68;
        case 0x430e78u: goto label_430e78;
        case 0x430e8cu: goto label_430e8c;
        case 0x430e9cu: goto label_430e9c;
        case 0x430f30u: goto label_430f30;
        case 0x430f3cu: goto label_430f3c;
        case 0x430f4cu: goto label_430f4c;
        case 0x430f60u: goto label_430f60;
        case 0x430f70u: goto label_430f70;
        default: break;
    }

    ctx->pc = 0x430df8u;

    // 0x430df8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x430df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x430dfc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x430dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x430e00: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x430e00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x430e04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x430e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430e08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x430e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x430e0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x430e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x430e10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x430e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430e14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x430e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x430e18: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x430e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x430e1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x430e1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430e20: 0x0  nop
    ctx->pc = 0x430e20u;
    // NOP
    // 0x430e24: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x430E24u;
    {
        const bool branch_taken_0x430e24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x430E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430E24u;
        // 0x430e28: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430e24) {
            ctx->pc = 0x430E4Cu;
            goto label_430e4c;
        }
    }
    ctx->pc = 0x430E2Cu;
    // 0x430e2c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x430e2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x430e30: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x430e30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x430e34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x430e34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430e38: 0x0  nop
    ctx->pc = 0x430e38u;
    // NOP
    // 0x430e3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x430e3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430e40: 0x0  nop
    ctx->pc = 0x430e40u;
    // NOP
    // 0x430e44: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x430E44u;
    {
        const bool branch_taken_0x430e44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x430e44) {
            ctx->pc = 0x430E94u;
            goto label_430e94;
        }
    }
    ctx->pc = 0x430E4Cu;
label_430e4c:
    // 0x430e4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x430e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430e50: 0x24a58568  addiu       $a1, $a1, -0x7A98
    ctx->pc = 0x430e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935912));
    // 0x430e54: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x430E54u;
    SET_GPR_U32(ctx, 31, 0x430E5Cu);
    ctx->pc = 0x430E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430E54u;
    // 0x430e58: 0x2406ff9c  addiu       $a2, $zero, -0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x430E54u, 0x430E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430E5Cu;
label_430e5c:
    // 0x430e5c: 0x2411ff9c  addiu       $s1, $zero, -0x64
    ctx->pc = 0x430e5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x430e60: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x430E60u;
    SET_GPR_U32(ctx, 31, 0x430E68u);
    ctx->pc = 0x430E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430E60u;
    // 0x430e64: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x430E60u, 0x430E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430E68u;
label_430e68:
    // 0x430e68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x430e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430e6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430e70: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x430E70u;
    SET_GPR_U32(ctx, 31, 0x430E78u);
    ctx->pc = 0x430E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430E70u;
    // 0x430e74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x430E70u, 0x430E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430E78u;
label_430e78:
    // 0x430e78: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x430e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x430e7c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x430e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x430e80: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x430e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x430e84: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x430E84u;
    SET_GPR_U32(ctx, 31, 0x430E8Cu);
    ctx->pc = 0x430E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430E84u;
    // 0x430e88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x430E84u, 0x430E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430E8Cu;
label_430e8c:
    // 0x430e8c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x430E8Cu;
    {
        const bool branch_taken_0x430e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x430E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430E8Cu;
        // 0x430e90: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430e8c) {
            ctx->pc = 0x430F64u;
            goto label_430f64;
        }
    }
    ctx->pc = 0x430E94u;
label_430e94:
    // 0x430e94: 0xc10c32e  jal         func_430CB8
    ctx->pc = 0x430E94u;
    SET_GPR_U32(ctx, 31, 0x430E9Cu);
    ctx->pc = 0x430E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430E94u;
    // 0x430e98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x430CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430CB8u, 0x430E94u, 0x430E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430E9Cu;
label_430e9c:
    // 0x430e9c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x430e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x430ea0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x430ea0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430ea4: 0x0  nop
    ctx->pc = 0x430ea4u;
    // NOP
    // 0x430ea8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x430ea8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430eac: 0x0  nop
    ctx->pc = 0x430eacu;
    // NOP
    // 0x430eb0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x430EB0u;
    {
        const bool branch_taken_0x430eb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x430eb0) {
            ctx->pc = 0x430EC8u;
            goto label_430ec8;
        }
    }
    ctx->pc = 0x430EB8u;
    // 0x430eb8: 0x3c01c1d8  lui         $at, 0xC1D8
    ctx->pc = 0x430eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49624 << 16));
    // 0x430ebc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x430ebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430ec0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x430EC0u;
    {
        const bool branch_taken_0x430ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x430EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430EC0u;
        // 0x430ec4: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x430ec0) {
            ctx->pc = 0x430ED8u;
            goto label_430ed8;
        }
    }
    ctx->pc = 0x430EC8u;
label_430ec8:
    // 0x430ec8: 0x3c0141d8  lui         $at, 0x41D8
    ctx->pc = 0x430ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16856 << 16));
    // 0x430ecc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x430eccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430ed0: 0x0  nop
    ctx->pc = 0x430ed0u;
    // NOP
    // 0x430ed4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x430ed4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_430ed8:
    // 0x430ed8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x430ed8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x430edc: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x430edcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x430ee0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x430ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x430ee4: 0x24633dd8  addiu       $v1, $v1, 0x3DD8
    ctx->pc = 0x430ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15832));
    // 0x430ee8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x430ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x943DECu));
    // 0x430eec: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x430eecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x430ef0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x430EF0u;
    {
        const bool branch_taken_0x430ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x430ef0) {
            ctx->pc = 0x430EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x430EF0u;
            // 0x430ef4: 0xac710014  sw          $s1, 0x14($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x430EF8u;
            goto label_430ef8;
        }
    }
    ctx->pc = 0x430EF8u;
label_430ef8:
    // 0x430ef8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x430ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430efc: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x430efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x430f00: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x430f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x430f04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x430f04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x430f08: 0x0  nop
    ctx->pc = 0x430f08u;
    // NOP
    // 0x430f0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x430f0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430f10: 0x0  nop
    ctx->pc = 0x430f10u;
    // NOP
    // 0x430f14: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x430F14u;
    {
        const bool branch_taken_0x430f14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x430F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430F14u;
        // 0x430f18: 0x518821  addu        $s1, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430f14) {
            ctx->pc = 0x430F60u;
            goto label_430f60;
        }
    }
    ctx->pc = 0x430F1Cu;
    // 0x430f1c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x430f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x430f20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x430f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430f24: 0x24a58578  addiu       $a1, $a1, -0x7A88
    ctx->pc = 0x430f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935928));
    // 0x430f28: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x430F28u;
    SET_GPR_U32(ctx, 31, 0x430F30u);
    ctx->pc = 0x430F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430F28u;
    // 0x430f2c: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x430F28u, 0x430F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430F30u;
label_430f30:
    // 0x430f30: 0x263100c8  addiu       $s1, $s1, 0xC8
    ctx->pc = 0x430f30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
    // 0x430f34: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x430F34u;
    SET_GPR_U32(ctx, 31, 0x430F3Cu);
    ctx->pc = 0x430F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430F34u;
    // 0x430f38: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x430F34u, 0x430F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430F3Cu;
label_430f3c:
    // 0x430f3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x430f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430f40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x430f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430f44: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x430F44u;
    SET_GPR_U32(ctx, 31, 0x430F4Cu);
    ctx->pc = 0x430F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430F44u;
    // 0x430f48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x430F44u, 0x430F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430F4Cu;
label_430f4c:
    // 0x430f4c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x430f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x430f50: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x430f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x430f54: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x430f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x430f58: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x430F58u;
    SET_GPR_U32(ctx, 31, 0x430F60u);
    ctx->pc = 0x430F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430F58u;
    // 0x430f5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x430F58u, 0x430F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430F60u;
label_430f60:
    // 0x430f60: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x430f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_430f64:
    // 0x430f64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x430f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430f68: 0xc10f640  jal         func_43D900
    ctx->pc = 0x430F68u;
    SET_GPR_U32(ctx, 31, 0x430F70u);
    ctx->pc = 0x430F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430F68u;
    // 0x430f6c: 0x24a5e1f8  addiu       $a1, $a1, -0x1E08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x430F68u, 0x430F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430F70u;
label_430f70:
    // 0x430f70: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x430f70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x430f74: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x430f74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x430f78: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x430f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x430f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x430F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430F7Cu;
        // 0x430f80: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430F84u;
    // 0x430f84: 0x0  nop
    ctx->pc = 0x430f84u;
    // NOP
}
