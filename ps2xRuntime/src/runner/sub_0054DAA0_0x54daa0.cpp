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

// Function: sub_0054DAA0
// Address: 0x54daa0 - 0x54dba8
void sub_0054DAA0_0x54daa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054DAA0_0x54daa0");
#endif

    switch (ctx->pc) {
        case 0x54dac4u: goto label_54dac4;
        case 0x54dae0u: goto label_54dae0;
        case 0x54daf0u: goto label_54daf0;
        case 0x54db28u: goto label_54db28;
        case 0x54db30u: goto label_54db30;
        case 0x54db40u: goto label_54db40;
        case 0x54db50u: goto label_54db50;
        case 0x54db88u: goto label_54db88;
        default: break;
    }

    ctx->pc = 0x54daa0u;

    // 0x54daa0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x54daa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x54daa4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x54daa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54daa8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54daa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54daac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x54daacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x54dab0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x54dab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54dab4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x54dab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54dab8: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x54dab8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x54dabc: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54DABCu;
    SET_GPR_U32(ctx, 31, 0x54DAC4u);
    ctx->pc = 0x54DAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DABCu;
    // 0x54dac0: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54DABCu, 0x54DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DAC4u;
label_54dac4:
    // 0x54dac4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x54dac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x54dac8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x54dac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54dacc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x54daccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54dad0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54dad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54dad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dad8: 0xc146642  jal         func_519908
    ctx->pc = 0x54DAD8u;
    SET_GPR_U32(ctx, 31, 0x54DAE0u);
    ctx->pc = 0x54DADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DAD8u;
    // 0x54dadc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x519908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x519908u, 0x54DAD8u, 0x54DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DAE0u;
label_54dae0:
    // 0x54dae0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54dae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54dae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54dae8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54DAE8u;
    SET_GPR_U32(ctx, 31, 0x54DAF0u);
    ctx->pc = 0x54DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DAE8u;
    // 0x54daec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54DAE8u, 0x54DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DAF0u;
label_54daf0:
    // 0x54daf0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x54daf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54daf4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54daf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54daf8: 0x87a30016  lh          $v1, 0x16($sp)
    ctx->pc = 0x54daf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x54dafc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x54dafcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54db00: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x54db00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x54db04: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x54db04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x54db08: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x54db08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x54db0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54db0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54db10: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x54db10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x54db14: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54db14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x54db18: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x54db18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x54db1c: 0xa3b20000  sb          $s2, 0x0($sp)
    ctx->pc = 0x54db1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x54db20: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54DB20u;
    SET_GPR_U32(ctx, 31, 0x54DB28u);
    ctx->pc = 0x54DB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DB20u;
    // 0x54db24: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54DB20u, 0x54DB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DB28u;
label_54db28:
    // 0x54db28: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54DB28u;
    SET_GPR_U32(ctx, 31, 0x54DB30u);
    ctx->pc = 0x54DB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DB28u;
    // 0x54db2c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54DB28u, 0x54DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DB30u;
label_54db30:
    // 0x54db30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54db30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54db34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54db34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54db38: 0xc146642  jal         func_519908
    ctx->pc = 0x54DB38u;
    SET_GPR_U32(ctx, 31, 0x54DB40u);
    ctx->pc = 0x54DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DB38u;
    // 0x54db3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x519908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x519908u, 0x54DB38u, 0x54DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DB40u;
label_54db40:
    // 0x54db40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54db40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54db44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54db44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54db48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54DB48u;
    SET_GPR_U32(ctx, 31, 0x54DB50u);
    ctx->pc = 0x54DB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DB48u;
    // 0x54db4c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54DB48u, 0x54DB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DB50u;
label_54db50:
    // 0x54db50: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x54db50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54db54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54db54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54db58: 0x93a70018  lbu         $a3, 0x18($sp)
    ctx->pc = 0x54db58u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x54db5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54db5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54db60: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x54db60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x54db64: 0x87a30016  lh          $v1, 0x16($sp)
    ctx->pc = 0x54db64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x54db68: 0xa3a70002  sb          $a3, 0x2($sp)
    ctx->pc = 0x54db68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x54db6c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x54db6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54db70: 0xa3b20000  sb          $s2, 0x0($sp)
    ctx->pc = 0x54db70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x54db74: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54db74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x54db78: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x54db78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x54db7c: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x54db7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x54db80: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54DB80u;
    SET_GPR_U32(ctx, 31, 0x54DB88u);
    ctx->pc = 0x54DB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DB80u;
    // 0x54db84: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54DB80u, 0x54DB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DB88u;
label_54db88:
    // 0x54db88: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54db88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54db8c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x54db8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54db90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x54db90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54db94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54db94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54db98: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x54db98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54db9c: 0x3e00008  jr          $ra
    ctx->pc = 0x54DB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DB9Cu;
        // 0x54dba0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54DB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54DBA4u;
    // 0x54dba4: 0x0  nop
    ctx->pc = 0x54dba4u;
    // NOP
}
