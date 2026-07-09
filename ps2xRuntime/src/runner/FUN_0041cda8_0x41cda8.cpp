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

// Function: FUN_0041cda8
// Address: 0x41cda8 - 0x41cef0
void FUN_0041cda8_0x41cda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041cda8_0x41cda8");
#endif

    switch (ctx->pc) {
        case 0x41cde8u: goto label_41cde8;
        case 0x41ce10u: goto label_41ce10;
        case 0x41ce1cu: goto label_41ce1c;
        case 0x41ce2cu: goto label_41ce2c;
        case 0x41ce98u: goto label_41ce98;
        case 0x41cea8u: goto label_41cea8;
        case 0x41ceccu: goto label_41cecc;
        case 0x41ced4u: goto label_41ced4;
        default: break;
    }

    ctx->pc = 0x41cda8u;

    // 0x41cda8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x41cda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x41cdac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x41cdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x41cdb0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x41cdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x41cdb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x41cdb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41cdb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x41cdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x41cdbc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x41cdbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41cdc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41cdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41cdc4: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x41cdc4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x41cdc8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x41cdc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x41cdcc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x41cdccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x41cdd0: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x41cdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x41cdd4: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x41cdd4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x41cdd8: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x41cdd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41cddc: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x41cddcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x41cde0: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41CDE0u;
    SET_GPR_U32(ctx, 31, 0x41CDE8u);
    ctx->pc = 0x41CDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CDE0u;
    // 0x41cde4: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41CDE0u, 0x41CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CDE8u;
label_41cde8:
    // 0x41cde8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x41cde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41cdec: 0x2404bfff  addiu       $a0, $zero, -0x4001
    ctx->pc = 0x41cdecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x41cdf0: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x41cdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x41cdf4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x41cdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x41cdf8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x41cdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x41cdfc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x41cdfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x41ce00: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x41ce00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x41ce04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41ce04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ce08: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41CE08u;
    SET_GPR_U32(ctx, 31, 0x41CE10u);
    ctx->pc = 0x41CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CE08u;
    // 0x41ce0c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41CE08u, 0x41CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CE10u;
label_41ce10:
    // 0x41ce10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41ce10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ce14: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41CE14u;
    SET_GPR_U32(ctx, 31, 0x41CE1Cu);
    ctx->pc = 0x41CE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CE14u;
    // 0x41ce18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41CE14u, 0x41CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CE1Cu;
label_41ce1c:
    // 0x41ce1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41ce1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ce20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41ce20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ce24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41CE24u;
    SET_GPR_U32(ctx, 31, 0x41CE2Cu);
    ctx->pc = 0x41CE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CE24u;
    // 0x41ce28: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41CE24u, 0x41CE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CE2Cu;
label_41ce2c:
    // 0x41ce2c: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x41ce2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x41ce30: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x41ce30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x41ce34: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x41ce34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x41ce38: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x41ce38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x41ce3c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x41ce3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41ce40: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41ce40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ce44: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x41ce44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41ce48: 0x4603a502  mul.s       $f20, $f20, $f3
    ctx->pc = 0x41ce48u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x41ce4c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x41ce4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x41ce50: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41ce50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41ce54: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x41ce54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x41ce58: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x41ce58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x41ce5c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41ce5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ce60: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x41ce60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x41ce64: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x41ce64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x41ce68: 0x4600a0a4  .word       0x4600A0A4                   # cvt.w.s     $f2, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41ce68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41ce6c: 0x44111000  mfc1        $s1, $f2
    ctx->pc = 0x41ce6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x41ce70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41ce70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ce74: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41ce74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41ce78: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x41ce78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41ce7c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41ce7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x41ce80: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x41ce80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41ce84: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x41ce84u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x41ce88: 0xa3b10003  sb          $s1, 0x3($sp)
    ctx->pc = 0x41ce88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 17));
    // 0x41ce8c: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x41ce8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x41ce90: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41CE90u;
    SET_GPR_U32(ctx, 31, 0x41CE98u);
    ctx->pc = 0x41CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CE90u;
    // 0x41ce94: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41CE90u, 0x41CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CE98u;
label_41ce98:
    // 0x41ce98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41ce98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ce9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41ce9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41cea0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41CEA0u;
    SET_GPR_U32(ctx, 31, 0x41CEA8u);
    ctx->pc = 0x41CEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CEA0u;
    // 0x41cea4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41CEA0u, 0x41CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CEA8u;
label_41cea8:
    // 0x41cea8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x41cea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x41ceac: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x41ceacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x41ceb0: 0xa3b20001  sb          $s2, 0x1($sp)
    ctx->pc = 0x41ceb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x41ceb4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41ceb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ceb8: 0xa3b10002  sb          $s1, 0x2($sp)
    ctx->pc = 0x41ceb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 17));
    // 0x41cebc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41cebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41cec0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41cec0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41cec4: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41CEC4u;
    SET_GPR_U32(ctx, 31, 0x41CECCu);
    ctx->pc = 0x41CEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CEC4u;
    // 0x41cec8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41CEC4u, 0x41CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CECCu;
label_41cecc:
    // 0x41cecc: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x41CECCu;
    SET_GPR_U32(ctx, 31, 0x41CED4u);
    ctx->pc = 0x41CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CECCu;
    // 0x41ced0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x41CECCu, 0x41CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CED4u;
label_41ced4:
    // 0x41ced4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41ced4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41ced8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x41ced8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41cedc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x41cedcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41cee0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41cee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41cee4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x41cee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41cee8: 0x3e00008  jr          $ra
    ctx->pc = 0x41CEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CEE8u;
        // 0x41ceec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CEF0u;
}
