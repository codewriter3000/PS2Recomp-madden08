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

// Function: sub_004FCB78
// Address: 0x4fcb78 - 0x4fccd8
void sub_004FCB78_0x4fcb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FCB78_0x4fcb78");
#endif

    switch (ctx->pc) {
        case 0x4fcbd8u: goto label_4fcbd8;
        case 0x4fcc1cu: goto label_4fcc1c;
        case 0x4fcc70u: goto label_4fcc70;
        case 0x4fcc94u: goto label_4fcc94;
        default: break;
    }

    ctx->pc = 0x4fcb78u;

    // 0x4fcb78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4fcb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4fcb7c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4fcb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4fcb80: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4fcb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4fcb84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fcb84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcb88: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4fcb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4fcb8c: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4fcb8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4fcb90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4fcb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4fcb94: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4fcb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcb98: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4fcb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4fcb9c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4fcb9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcba0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4fcba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4fcba4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4fcba4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcba8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4fcba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4fcbac: 0x82030054  lb          $v1, 0x54($s0)
    ctx->pc = 0x4fcbacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x4fcbb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4fcbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4fcbb4: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x4fcbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x4fcbb8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x4fcbb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fcbbc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FCBBCu;
    {
        const bool branch_taken_0x4fcbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FCBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCBBCu;
        // 0x4fcbc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcbbc) {
            ctx->pc = 0x4FCBD0u;
            goto label_4fcbd0;
        }
    }
    ctx->pc = 0x4FCBC4u;
    // 0x4fcbc4: 0x92020056  lbu         $v0, 0x56($s0)
    ctx->pc = 0x4fcbc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x4fcbc8: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4FCBC8u;
    {
        const bool branch_taken_0x4fcbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fcbc8) {
            ctx->pc = 0x4FCC8Cu;
            goto label_4fcc8c;
        }
    }
    ctx->pc = 0x4FCBD0u;
label_4fcbd0:
    // 0x4fcbd0: 0xc18ab76  jal         func_62ADD8
    ctx->pc = 0x4FCBD0u;
    SET_GPR_U32(ctx, 31, 0x4FCBD8u);
    ctx->pc = 0x62ADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62ADD8u, 0x4FCBD0u, 0x4FCBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCBD8u;
label_4fcbd8:
    // 0x4fcbd8: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x4fcbd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fcbdc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fcbdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fcbe0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fcbe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fcbe4: 0x0  nop
    ctx->pc = 0x4fcbe4u;
    // NOP
    // 0x4fcbe8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4fcbe8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fcbec: 0x0  nop
    ctx->pc = 0x4fcbecu;
    // NOP
    // 0x4fcbf0: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4FCBF0u;
    {
        const bool branch_taken_0x4fcbf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FCBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCBF0u;
        // 0x4fcbf4: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcbf0) {
            ctx->pc = 0x4FCC8Cu;
            goto label_4fcc8c;
        }
    }
    ctx->pc = 0x4FCBF8u;
    // 0x4fcbf8: 0x92020056  lbu         $v0, 0x56($s0)
    ctx->pc = 0x4fcbf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x4fcbfc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4FCBFCu;
    {
        const bool branch_taken_0x4fcbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FCC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCBFCu;
        // 0x4fcc00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcbfc) {
            ctx->pc = 0x4FCC8Cu;
            goto label_4fcc8c;
        }
    }
    ctx->pc = 0x4FCC04u;
    // 0x4fcc04: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x4fcc04u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4fcc08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fcc08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcc0c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4fcc0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4fcc10: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x4fcc10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x4fcc14: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x4FCC14u;
    SET_GPR_U32(ctx, 31, 0x4FCC1Cu);
    ctx->pc = 0x4FCC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCC14u;
    // 0x4fcc18: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x4FCC14u, 0x4FCC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCC1Cu;
label_4fcc1c:
    // 0x4fcc1c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4FCC1Cu;
    {
        const bool branch_taken_0x4fcc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FCC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCC1Cu;
        // 0x4fcc20: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcc1c) {
            ctx->pc = 0x4FCC8Cu;
            goto label_4fcc8c;
        }
    }
    ctx->pc = 0x4FCC24u;
    // 0x4fcc24: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4fcc24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4fcc28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fcc28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fcc2c: 0x0  nop
    ctx->pc = 0x4fcc2cu;
    // NOP
    // 0x4fcc30: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fcc30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fcc34: 0x0  nop
    ctx->pc = 0x4fcc34u;
    // NOP
    // 0x4fcc38: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4FCC38u;
    {
        const bool branch_taken_0x4fcc38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FCC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCC38u;
        // 0x4fcc3c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcc38) {
            ctx->pc = 0x4FCC8Cu;
            goto label_4fcc8c;
        }
    }
    ctx->pc = 0x4FCC40u;
    // 0x4fcc40: 0x3c013d91  lui         $at, 0x3D91
    ctx->pc = 0x4fcc40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15761 << 16));
    // 0x4fcc44: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4fcc44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4fcc48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fcc48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fcc4c: 0xc62201cc  lwc1        $f2, 0x1CC($s1)
    ctx->pc = 0x4fcc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4fcc50: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4fcc50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4fcc54: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4fcc54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fcc58: 0x0  nop
    ctx->pc = 0x4fcc58u;
    // NOP
    // 0x4fcc5c: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x4FCC5Cu;
    {
        const bool branch_taken_0x4fcc5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fcc5c) {
            ctx->pc = 0x4FCC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FCC5Cu;
            // 0x4fcc60: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FCC88u;
            goto label_4fcc88;
        }
    }
    ctx->pc = 0x4FCC64u;
    // 0x4fcc64: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4fcc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4fcc68: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FCC68u;
    SET_GPR_U32(ctx, 31, 0x4FCC70u);
    ctx->pc = 0x4FCC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCC68u;
    // 0x4fcc6c: 0x8c4501d0  lw          $a1, 0x1D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FCC68u, 0x4FCC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCC70u;
label_4fcc70:
    // 0x4fcc70: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4fcc70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4fcc74: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4fcc74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4fcc78: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fcc78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fcc7c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FCC7Cu;
    {
        const bool branch_taken_0x4fcc7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fcc7c) {
            ctx->pc = 0x4FCC8Cu;
            goto label_4fcc8c;
        }
    }
    ctx->pc = 0x4FCC84u;
    // 0x4fcc84: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x4fcc84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_4fcc88:
    // 0x4fcc88: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x4fcc88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4fcc8c:
    // 0x4fcc8c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x4FCC8Cu;
    SET_GPR_U32(ctx, 31, 0x4FCC94u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x4FCC8Cu, 0x4FCC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FCC94u;
label_4fcc94:
    // 0x4fcc94: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4fcc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4fcc98: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FCC98u;
    {
        const bool branch_taken_0x4fcc98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FCC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCC98u;
        // 0x4fcc9c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fcc98) {
            ctx->pc = 0x4FCCB4u;
            goto label_4fccb4;
        }
    }
    ctx->pc = 0x4FCCA0u;
    // 0x4fcca0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4fcca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4fcca4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4fcca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fcca8: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x4fcca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x4fccac: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x4fccacu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x4fccb0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4fccb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4fccb4:
    // 0x4fccb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4fccb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fccb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4fccb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fccbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4fccbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fccc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4fccc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fccc4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4fccc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fccc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fccc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fcccc: 0x3e00008  jr          $ra
    ctx->pc = 0x4FCCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FCCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FCCCCu;
        // 0x4fccd0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FCCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FCCD4u;
    // 0x4fccd4: 0x0  nop
    ctx->pc = 0x4fccd4u;
    // NOP
}
