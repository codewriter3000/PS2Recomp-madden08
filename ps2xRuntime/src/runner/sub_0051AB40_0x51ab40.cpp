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

// Function: sub_0051AB40
// Address: 0x51ab40 - 0x51afd8
void sub_0051AB40_0x51ab40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051AB40_0x51ab40");
#endif

    switch (ctx->pc) {
        case 0x51ab74u: goto label_51ab74;
        case 0x51ab7cu: goto label_51ab7c;
        case 0x51ab8cu: goto label_51ab8c;
        case 0x51abf0u: goto label_51abf0;
        case 0x51ac00u: goto label_51ac00;
        case 0x51ac34u: goto label_51ac34;
        case 0x51ac50u: goto label_51ac50;
        case 0x51ac5cu: goto label_51ac5c;
        case 0x51ac70u: goto label_51ac70;
        case 0x51ac7cu: goto label_51ac7c;
        case 0x51ac90u: goto label_51ac90;
        case 0x51ad70u: goto label_51ad70;
        case 0x51ada8u: goto label_51ada8;
        case 0x51adb4u: goto label_51adb4;
        case 0x51adc4u: goto label_51adc4;
        case 0x51ade0u: goto label_51ade0;
        case 0x51ae08u: goto label_51ae08;
        case 0x51ae4cu: goto label_51ae4c;
        case 0x51ae70u: goto label_51ae70;
        case 0x51aea0u: goto label_51aea0;
        case 0x51aeb0u: goto label_51aeb0;
        case 0x51aefcu: goto label_51aefc;
        case 0x51af54u: goto label_51af54;
        case 0x51af70u: goto label_51af70;
        default: break;
    }

    ctx->pc = 0x51ab40u;

label_51ab40:
    // 0x51ab40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x51ab40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x51ab44: 0x248401b0  addiu       $a0, $a0, 0x1B0
    ctx->pc = 0x51ab44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x51ab48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x51ab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x51ab4c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x51ab4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ab50: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x51ab50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x51ab54: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x51ab54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ab58: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x51ab58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x51ab5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51ab5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ab60: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x51ab60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x51ab64: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x51ab64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x51ab68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51ab68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51ab6c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51AB6Cu;
    SET_GPR_U32(ctx, 31, 0x51AB74u);
    ctx->pc = 0x51AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AB6Cu;
    // 0x51ab70: 0xe7b50068  swc1        $f21, 0x68($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51AB6Cu, 0x51AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AB74u;
label_51ab74:
    // 0x51ab74: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x51AB74u;
    SET_GPR_U32(ctx, 31, 0x51AB7Cu);
    ctx->pc = 0x51AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AB74u;
    // 0x51ab78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x51AB74u, 0x51AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AB7Cu;
label_51ab7c:
    // 0x51ab7c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51ab7cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51ab80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51ab80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ab84: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x51AB84u;
    SET_GPR_U32(ctx, 31, 0x51AB8Cu);
    ctx->pc = 0x51AB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AB84u;
    // 0x51ab88: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x51AB84u, 0x51AB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AB8Cu;
label_51ab8c:
    // 0x51ab8c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51AB8Cu;
    {
        const bool branch_taken_0x51ab8c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x51AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AB8Cu;
        // 0x51ab90: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ab8c) {
            ctx->pc = 0x51ABA8u;
            goto label_51aba8;
        }
    }
    ctx->pc = 0x51AB94u;
    // 0x51ab94: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x51ab94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51ab98: 0x0  nop
    ctx->pc = 0x51ab98u;
    // NOP
    // 0x51ab9c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x51ab9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x51aba0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x51ABA0u;
    {
        const bool branch_taken_0x51aba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x51aba0) {
            ctx->pc = 0x51ABC0u;
            goto label_51abc0;
        }
    }
    ctx->pc = 0x51ABA8u;
label_51aba8:
    // 0x51aba8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x51aba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x51abac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x51abacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x51abb0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x51abb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51abb4: 0x0  nop
    ctx->pc = 0x51abb4u;
    // NOP
    // 0x51abb8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x51abb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x51abbc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x51abbcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_51abc0:
    // 0x51abc0: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x51abc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x51abc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51abc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51abc8: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x51abc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x51abcc: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x51abccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x51abd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51abd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51abd4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x51abd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x51abd8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x51abd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51abdc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51abdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51abe0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x51abe0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x51abe4: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x51abe4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x51abe8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51ABE8u;
    SET_GPR_U32(ctx, 31, 0x51ABF0u);
    ctx->pc = 0x51ABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ABE8u;
    // 0x51abec: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51ABE8u, 0x51ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ABF0u;
label_51abf0:
    // 0x51abf0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x51abf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51abf4: 0x108840  sll         $s1, $s0, 1
    ctx->pc = 0x51abf4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x51abf8: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x51ABF8u;
    SET_GPR_U32(ctx, 31, 0x51AC00u);
    ctx->pc = 0x51ABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ABF8u;
    // 0x51abfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x51ABF8u, 0x51AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AC00u;
label_51ac00:
    // 0x51ac00: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x51ac00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x51ac04: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x51ac04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x51ac08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51ac08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51ac0c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x51ac0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x51ac10: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x51ac10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51ac14: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x51ac14u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x51ac18: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x51ac18u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[0];
    // 0x51ac1c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x51ac1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51ac20: 0x0  nop
    ctx->pc = 0x51ac20u;
    // NOP
    // 0x51ac24: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x51AC24u;
    {
        const bool branch_taken_0x51ac24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AC24u;
        // 0x51ac28: 0x46001546  mov.s       $f21, $f2 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ac24) {
            ctx->pc = 0x51AC3Cu;
            goto label_51ac3c;
        }
    }
    ctx->pc = 0x51AC2Cu;
    // 0x51ac2c: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x51AC2Cu;
    SET_GPR_U32(ctx, 31, 0x51AC34u);
    ctx->pc = 0x51AC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AC2Cu;
    // 0x51ac30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x51AC2Cu, 0x51AC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AC34u;
label_51ac34:
    // 0x51ac34: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x51ac34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x51ac38: 0x4600a543  div.s       $f21, $f20, $f0
    ctx->pc = 0x51ac38u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[21] = ctx->f[20] / ctx->f[0];
label_51ac3c:
    // 0x51ac3c: 0x0  nop
    ctx->pc = 0x51ac3cu;
    // NOP
    // 0x51ac40: 0x0  nop
    ctx->pc = 0x51ac40u;
    // NOP
    // 0x51ac44: 0x46150544  c1          0x150544
    ctx->pc = 0x51ac44u;
    ctx->f[21] = FPU_SQRT_S(ctx->f[0]);
    // 0x51ac48: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x51AC48u;
    SET_GPR_U32(ctx, 31, 0x51AC50u);
    ctx->pc = 0x51AC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AC48u;
    // 0x51ac4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x51AC48u, 0x51AC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AC50u;
label_51ac50:
    // 0x51ac50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51ac50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ac54: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x51AC54u;
    SET_GPR_U32(ctx, 31, 0x51AC5Cu);
    ctx->pc = 0x51AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AC54u;
    // 0x51ac58: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x51AC54u, 0x51AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AC5Cu;
label_51ac5c:
    // 0x51ac5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51ac5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ac60: 0x4614ad02  mul.s       $f20, $f21, $f20
    ctx->pc = 0x51ac60u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x51ac64: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x51ac64u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x51ac68: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x51AC68u;
    SET_GPR_U32(ctx, 31, 0x51AC70u);
    ctx->pc = 0x51AC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AC68u;
    // 0x51ac6c: 0xe6540000  swc1        $f20, 0x0($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x51AC68u, 0x51AC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AC70u;
label_51ac70:
    // 0x51ac70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51ac70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ac74: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x51AC74u;
    SET_GPR_U32(ctx, 31, 0x51AC7Cu);
    ctx->pc = 0x51AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AC74u;
    // 0x51ac78: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x51AC74u, 0x51AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AC7Cu;
label_51ac7c:
    // 0x51ac7c: 0x4614ad02  mul.s       $f20, $f21, $f20
    ctx->pc = 0x51ac7cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x51ac80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51ac80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ac84: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x51ac84u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x51ac88: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x51AC88u;
    SET_GPR_U32(ctx, 31, 0x51AC90u);
    ctx->pc = 0x51AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AC88u;
    // 0x51ac8c: 0xe6540004  swc1        $f20, 0x4($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x51AC88u, 0x51AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AC90u;
label_51ac90:
    // 0x51ac90: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x51ac90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x51ac94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x51ac94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51ac98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x51ac98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51ac9c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x51ac9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51aca0: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x51aca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51aca4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x51aca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51aca8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51aca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51acac: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x51acacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51acb0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x51acb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51acb4: 0x3e00008  jr          $ra
    ctx->pc = 0x51ACB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51ACB4u;
        // 0x51acb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51ACB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51ACBCu;
    // 0x51acbc: 0x0  nop
    ctx->pc = 0x51acbcu;
    // NOP
    // 0x51acc0: 0x24860150  addiu       $a2, $a0, 0x150
    ctx->pc = 0x51acc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x51acc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51acc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51acc8: 0xa0c0000c  sb          $zero, 0xC($a2)
    ctx->pc = 0x51acc8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x51accc: 0xac800150  sw          $zero, 0x150($a0)
    ctx->pc = 0x51acccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 336), GPR_U32(ctx, 0));
    // 0x51acd0: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x51acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x51acd4: 0x80650001  lb          $a1, 0x1($v1)
    ctx->pc = 0x51acd4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x51acd8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x51acd8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51acdc: 0x0  nop
    ctx->pc = 0x51acdcu;
    // NOP
    // 0x51ace0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x51ace0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x51ace4: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x51ace4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x51ace8: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x51ace8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x51acec: 0x80640002  lb          $a0, 0x2($v1)
    ctx->pc = 0x51acecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x51acf0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x51acf0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51acf4: 0x0  nop
    ctx->pc = 0x51acf4u;
    // NOP
    // 0x51acf8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x51acf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x51acfc: 0x3e00008  jr          $ra
    ctx->pc = 0x51ACFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51ACFCu;
        // 0x51ad00: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51ACFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51AD04u;
    // 0x51ad04: 0x0  nop
    ctx->pc = 0x51ad04u;
    // NOP
    // 0x51ad08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x51ad08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x51ad0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x51ad0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x51ad10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x51ad10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x51ad14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51ad14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ad18: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x51ad18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x51ad1c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x51ad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x51ad20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51ad20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51ad24: 0x9222015c  lbu         $v0, 0x15C($s1)
    ctx->pc = 0x51ad24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 348)));
    // 0x51ad28: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x51AD28u;
    {
        const bool branch_taken_0x51ad28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AD28u;
        // 0x51ad2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ad28) {
            ctx->pc = 0x51AD78u;
            goto label_51ad78;
        }
    }
    ctx->pc = 0x51AD30u;
    // 0x51ad30: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51ad34: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x51ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51ad38: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x51ad38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51ad3c: 0x2406efff  addiu       $a2, $zero, -0x1001
    ctx->pc = 0x51ad3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x51ad40: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51ad40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51ad44: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x51ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51ad48: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x51ad48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x51ad4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51ad4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51ad50: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51ad50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51ad54: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x51ad54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x51ad58: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51ad58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51ad5c: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x51ad5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x51ad60: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51ad60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51ad64: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51ad64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51ad68: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51AD68u;
    SET_GPR_U32(ctx, 31, 0x51AD70u);
    ctx->pc = 0x51AD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AD68u;
    // 0x51ad6c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51AD68u, 0x51AD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AD70u;
label_51ad70:
    // 0x51ad70: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x51AD70u;
    {
        const bool branch_taken_0x51ad70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AD70u;
        // 0x51ad74: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ad70) {
            ctx->pc = 0x51AEFCu;
            goto label_51aefc;
        }
    }
    ctx->pc = 0x51AD78u;
label_51ad78:
    // 0x51ad78: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x51ad78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x51ad7c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x51AD7Cu;
    {
        const bool branch_taken_0x51ad7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AD7Cu;
        // 0x51ad80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ad7c) {
            ctx->pc = 0x51AD94u;
            goto label_51ad94;
        }
    }
    ctx->pc = 0x51AD84u;
    // 0x51ad84: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x51AD84u;
    {
        const bool branch_taken_0x51ad84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51AD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AD84u;
        // 0x51ad88: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ad84) {
            ctx->pc = 0x51AE54u;
            goto label_51ae54;
        }
    }
    ctx->pc = 0x51AD8Cu;
    // 0x51ad8c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x51AD8Cu;
    {
        const bool branch_taken_0x51ad8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AD8Cu;
        // 0x51ad90: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ad8c) {
            ctx->pc = 0x51AF0Cu;
            goto label_51af0c;
        }
    }
    ctx->pc = 0x51AD94u;
label_51ad94:
    // 0x51ad94: 0x26320154  addiu       $s2, $s1, 0x154
    ctx->pc = 0x51ad94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
    // 0x51ad98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51ad98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ad9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51ad9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ada0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51ADA0u;
    SET_GPR_U32(ctx, 31, 0x51ADA8u);
    ctx->pc = 0x51ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ADA0u;
    // 0x51ada4: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51ADA0u, 0x51ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ADA8u;
label_51ada8:
    // 0x51ada8: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x51ada8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x51adac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51ADACu;
    SET_GPR_U32(ctx, 31, 0x51ADB4u);
    ctx->pc = 0x51ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ADACu;
    // 0x51adb0: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51ADACu, 0x51ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ADB4u;
label_51adb4:
    // 0x51adb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51adb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51adb8: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x51adb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x51adbc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x51ADBCu;
    SET_GPR_U32(ctx, 31, 0x51ADC4u);
    ctx->pc = 0x51ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ADBCu;
    // 0x51adc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x51ADBCu, 0x51ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ADC4u;
label_51adc4:
    // 0x51adc4: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x51adc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x51adc8: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x51adc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x51adcc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x51adccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51add0: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x51ADD0u;
    {
        const bool branch_taken_0x51add0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x51ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51ADD0u;
        // 0x51add4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51add0) {
            ctx->pc = 0x51AE3Cu;
            goto label_51ae3c;
        }
    }
    ctx->pc = 0x51ADD8u;
    // 0x51add8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51ADD8u;
    SET_GPR_U32(ctx, 31, 0x51ADE0u);
    ctx->pc = 0x51ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ADD8u;
    // 0x51addc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51ADD8u, 0x51ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ADE0u;
label_51ade0:
    // 0x51ade0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51ade4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x51ade4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51ade8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51ade8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51adec: 0x2407001d  addiu       $a3, $zero, 0x1D
    ctx->pc = 0x51adecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x51adf0: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x51adf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x51adf4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x51adf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51adf8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51adf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51adfc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51adfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51ae00: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51AE00u;
    SET_GPR_U32(ctx, 31, 0x51AE08u);
    ctx->pc = 0x51AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AE00u;
    // 0x51ae04: 0xa22203fc  sb          $v0, 0x3FC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51AE00u, 0x51AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AE08u;
label_51ae08:
    // 0x51ae08: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x51ae08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51ae0c: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x51ae0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51ae10: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x51ae10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51ae14: 0x2406efff  addiu       $a2, $zero, -0x1001
    ctx->pc = 0x51ae14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x51ae18: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x51ae18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x51ae1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51ae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51ae20: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x51ae20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x51ae24: 0xae220150  sw          $v0, 0x150($s1)
    ctx->pc = 0x51ae24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
    // 0x51ae28: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x51ae28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x51ae2c: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x51ae2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x51ae30: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x51ae30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x51ae34: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x51AE34u;
    {
        const bool branch_taken_0x51ae34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AE34u;
        // 0x51ae38: 0xae200208  sw          $zero, 0x208($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ae34) {
            ctx->pc = 0x51AF04u;
            goto label_51af04;
        }
    }
    ctx->pc = 0x51AE3Cu;
label_51ae3c:
    // 0x51ae3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51ae3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ae40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51ae40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ae44: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x51AE44u;
    SET_GPR_U32(ctx, 31, 0x51AE4Cu);
    ctx->pc = 0x51AE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AE44u;
    // 0x51ae48: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x51AE44u, 0x51AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AE4Cu;
label_51ae4c:
    // 0x51ae4c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x51AE4Cu;
    {
        const bool branch_taken_0x51ae4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AE4Cu;
        // 0x51ae50: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ae4c) {
            ctx->pc = 0x51AF08u;
            goto label_51af08;
        }
    }
    ctx->pc = 0x51AE54u;
label_51ae54:
    // 0x51ae54: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51ae58: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x51ae58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x51ae5c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x51AE5Cu;
    {
        const bool branch_taken_0x51ae5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AE5Cu;
        // 0x51ae60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ae5c) {
            ctx->pc = 0x51AE80u;
            goto label_51ae80;
        }
    }
    ctx->pc = 0x51AE64u;
    // 0x51ae64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51ae64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ae68: 0xc153424  jal         func_54D090
    ctx->pc = 0x51AE68u;
    SET_GPR_U32(ctx, 31, 0x51AE70u);
    ctx->pc = 0x51AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AE68u;
    // 0x51ae6c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D090u, 0x51AE68u, 0x51AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AE70u;
label_51ae70:
    // 0x51ae70: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51ae70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51ae74: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x51ae74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51ae78: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51ae78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51ae7c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_51ae80:
    // 0x51ae80: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51ae80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51ae84: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x51ae84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x51ae88: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x51AE88u;
    {
        const bool branch_taken_0x51ae88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AE88u;
        // 0x51ae8c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ae88) {
            ctx->pc = 0x51AEC0u;
            goto label_51aec0;
        }
    }
    ctx->pc = 0x51AE90u;
    // 0x51ae90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51ae90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ae94: 0x26250154  addiu       $a1, $s1, 0x154
    ctx->pc = 0x51ae94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
    // 0x51ae98: 0xc146ad0  jal         func_51AB40
    ctx->pc = 0x51AE98u;
    SET_GPR_U32(ctx, 31, 0x51AEA0u);
    ctx->pc = 0x51AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AE98u;
    // 0x51ae9c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51AB40u;
    goto label_51ab40;
    ctx->pc = 0x51AEA0u;
label_51aea0:
    // 0x51aea0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51aea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51aea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aea8: 0xc15343e  jal         func_54D0F8
    ctx->pc = 0x51AEA8u;
    SET_GPR_U32(ctx, 31, 0x51AEB0u);
    ctx->pc = 0x51AEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AEA8u;
    // 0x51aeac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D0F8u, 0x51AEA8u, 0x51AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AEB0u;
label_51aeb0:
    // 0x51aeb0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51aeb4: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x51aeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x51aeb8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51aeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51aebc: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51aebcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_51aec0:
    // 0x51aec0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x51aec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51aec4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51aec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51aec8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x51AEC8u;
    {
        const bool branch_taken_0x51aec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AEC8u;
        // 0x51aecc: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51aec8) {
            ctx->pc = 0x51AF04u;
            goto label_51af04;
        }
    }
    ctx->pc = 0x51AED0u;
    // 0x51aed0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x51aed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51aed4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51aed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51aed8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51aed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51aedc: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x51aedcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x51aee0: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51aee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51aee4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51aee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51aee8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51aee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51aeec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x51aeecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aef0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x51aef0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51aef4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51AEF4u;
    SET_GPR_U32(ctx, 31, 0x51AEFCu);
    ctx->pc = 0x51AEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AEF4u;
    // 0x51aef8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51AEF4u, 0x51AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AEFCu;
label_51aefc:
    // 0x51aefc: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x51aefcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x51af00: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x51af00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_51af04:
    // 0x51af04: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x51af04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_51af08:
    // 0x51af08: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x51af08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_51af0c:
    // 0x51af0c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x51af0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51af10: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x51af10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51af14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x51af14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51af18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51af18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51af1c: 0x3e00008  jr          $ra
    ctx->pc = 0x51AF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AF1Cu;
        // 0x51af20: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51AF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51AF24u;
    // 0x51af24: 0x0  nop
    ctx->pc = 0x51af24u;
    // NOP
    // 0x51af28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51af28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51af2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51af2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51af30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51af34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51af34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x51af38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51af3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x51af3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x51af40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x51af40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x51af44: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x51af44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51af48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51af48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51af4c: 0xc153438  jal         func_54D0E0
    ctx->pc = 0x51AF4Cu;
    SET_GPR_U32(ctx, 31, 0x51AF54u);
    ctx->pc = 0x51AF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AF4Cu;
    // 0x51af50: 0x26130150  addiu       $s3, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D0E0u, 0x51AF4Cu, 0x51AF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AF54u;
label_51af54:
    // 0x51af54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x51af54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af58: 0x16510006  bne         $s2, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x51AF58u;
    {
        const bool branch_taken_0x51af58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x51AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AF58u;
        // 0x51af5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51af58) {
            ctx->pc = 0x51AF74u;
            goto label_51af74;
        }
    }
    ctx->pc = 0x51AF60u;
    // 0x51af60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51af60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51af64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af68: 0xc153424  jal         func_54D090
    ctx->pc = 0x51AF68u;
    SET_GPR_U32(ctx, 31, 0x51AF70u);
    ctx->pc = 0x51AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AF68u;
    // 0x51af6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D090u, 0x51AF68u, 0x51AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AF70u;
label_51af70:
    // 0x51af70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51af70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_51af74:
    // 0x51af74: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51AF74u;
    {
        const bool branch_taken_0x51af74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x51AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AF74u;
        // 0x51af78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51af74) {
            ctx->pc = 0x51AF88u;
            goto label_51af88;
        }
    }
    ctx->pc = 0x51AF7Cu;
    // 0x51af7c: 0xa271000c  sb          $s1, 0xC($s3)
    ctx->pc = 0x51af7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 17));
    // 0x51af80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x51af80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51af84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x51af84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_51af88:
    // 0x51af88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51af88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51af8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51af8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51af90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x51af90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51af94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x51af94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51af98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51af98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51af9c: 0x3e00008  jr          $ra
    ctx->pc = 0x51AF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AF9Cu;
        // 0x51afa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51AF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51AFA4u;
    // 0x51afa4: 0x0  nop
    ctx->pc = 0x51afa4u;
    // NOP
    // 0x51afa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51afa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51afac: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51AFACu;
    {
        const bool branch_taken_0x51afac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x51AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AFACu;
        // 0x51afb0: 0x24840150  addiu       $a0, $a0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51afac) {
            ctx->pc = 0x51AFCCu;
            goto label_51afcc;
        }
    }
    ctx->pc = 0x51AFB4u;
    // 0x51afb4: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x51afb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51afb8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x51afb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51afbc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x51afbcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x51afc0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x51afc0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x51afc4: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x51afc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x51afc8: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x51afc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
label_51afcc:
    // 0x51afcc: 0x3e00008  jr          $ra
    ctx->pc = 0x51AFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AFCCu;
        // 0x51afd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51AFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51AFD4u;
    // 0x51afd4: 0x0  nop
    ctx->pc = 0x51afd4u;
    // NOP
}
