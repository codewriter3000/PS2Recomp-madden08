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

// Function: FUN_004baac8
// Address: 0x4baac8 - 0x4bac90
void FUN_004baac8_0x4baac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004baac8_0x4baac8");
#endif

    switch (ctx->pc) {
        case 0x4bab10u: goto label_4bab10;
        case 0x4bab28u: goto label_4bab28;
        case 0x4bac48u: goto label_4bac48;
        case 0x4bac74u: goto label_4bac74;
        default: break;
    }

    ctx->pc = 0x4baac8u;

    // 0x4baac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4baac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4baacc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4baaccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4baad0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4baad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4baad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4baad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4baad8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4baad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baadc: 0x26050150  addiu       $a1, $s0, 0x150
    ctx->pc = 0x4baadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4baae0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4baae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4baae4: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x4baae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4baae8: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x4baae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x4baaec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4baaecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4baaf0: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4baaf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4baaf4: 0xa6030150  sh          $v1, 0x150($s0)
    ctx->pc = 0x4baaf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 3));
    // 0x4baaf8: 0xa4a60002  sh          $a2, 0x2($a1)
    ctx->pc = 0x4baaf8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x4baafc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4baafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bab00: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4bab00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4bab04: 0xa4a30006  sh          $v1, 0x6($a1)
    ctx->pc = 0x4bab04u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x4bab08: 0xc1243c6  jal         func_490F18
    ctx->pc = 0x4BAB08u;
    SET_GPR_U32(ctx, 31, 0x4BAB10u);
    ctx->pc = 0x4BAB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAB08u;
    // 0x4bab0c: 0x8e040a98  lw          $a0, 0xA98($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F18u, 0x4BAB08u, 0x4BAB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAB10u;
label_4bab10:
    // 0x4bab10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bab10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bab14: 0x1443004a  bne         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x4BAB14u;
    {
        const bool branch_taken_0x4bab14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4bab14) {
            ctx->pc = 0x4BAC40u;
            goto label_4bac40;
        }
    }
    ctx->pc = 0x4BAB1Cu;
    // 0x4bab1c: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4bab1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bab20: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x4BAB20u;
    SET_GPR_U32(ctx, 31, 0x4BAB28u);
    ctx->pc = 0x4BAB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAB20u;
    // 0x4bab24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x4BAB20u, 0x4BAB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAB28u;
label_4bab28:
    // 0x4bab28: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4bab28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bab2c: 0x3c01bc23  lui         $at, 0xBC23
    ctx->pc = 0x4bab2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48163 << 16));
    // 0x4bab30: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bab30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bab34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bab34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bab38: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x4bab38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bab3c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4bab3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bab40: 0x0  nop
    ctx->pc = 0x4bab40u;
    // NOP
    // 0x4bab44: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x4BAB44u;
    {
        const bool branch_taken_0x4bab44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bab44) {
            ctx->pc = 0x4BAB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BAB44u;
            // 0x4bab48: 0xe4400040  swc1        $f0, 0x40($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BAB70u;
            goto label_4bab70;
        }
    }
    ctx->pc = 0x4BAB4Cu;
    // 0x4bab4c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4bab4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4bab50: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bab50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bab54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bab54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bab58: 0x0  nop
    ctx->pc = 0x4bab58u;
    // NOP
    // 0x4bab5c: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4bab5cu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4bab60: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x4bab60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x4bab64: 0x3c01bc23  lui         $at, 0xBC23
    ctx->pc = 0x4bab64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48163 << 16));
    // 0x4bab68: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bab68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bab6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bab6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4bab70:
    // 0x4bab70: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4bab70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bab74: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x4bab74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bab78: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4bab78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bab7c: 0x0  nop
    ctx->pc = 0x4bab7cu;
    // NOP
    // 0x4bab80: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4BAB80u;
    {
        const bool branch_taken_0x4bab80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bab80) {
            ctx->pc = 0x4BAB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BAB80u;
            // 0x4bab84: 0xe4400044  swc1        $f0, 0x44($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BABA0u;
            goto label_4baba0;
        }
    }
    ctx->pc = 0x4BAB88u;
    // 0x4bab88: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4bab88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4bab8c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bab8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bab90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bab90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bab94: 0x0  nop
    ctx->pc = 0x4bab94u;
    // NOP
    // 0x4bab98: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4bab98u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4bab9c: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x4bab9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
label_4baba0:
    // 0x4baba0: 0x3c01bc23  lui         $at, 0xBC23
    ctx->pc = 0x4baba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48163 << 16));
    // 0x4baba4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4baba4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4baba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4baba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4babac: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4babacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4babb0: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x4babb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4babb4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4babb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4babb8: 0x0  nop
    ctx->pc = 0x4babb8u;
    // NOP
    // 0x4babbc: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4BABBCu;
    {
        const bool branch_taken_0x4babbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4babbc) {
            ctx->pc = 0x4BABC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BABBCu;
            // 0x4babc0: 0xe4400048  swc1        $f0, 0x48($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BABD4u;
            goto label_4babd4;
        }
    }
    ctx->pc = 0x4BABC4u;
    // 0x4babc4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4babc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4babc8: 0x0  nop
    ctx->pc = 0x4babc8u;
    // NOP
    // 0x4babcc: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4babccu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4babd0: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x4babd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
label_4babd4:
    // 0x4babd4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4babd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4babd8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4babd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4babdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4babdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4babe0: 0x8e030a98  lw          $v1, 0xA98($s0)
    ctx->pc = 0x4babe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4babe4: 0x3c013cc4  lui         $at, 0x3CC4
    ctx->pc = 0x4babe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15556 << 16));
    // 0x4babe8: 0x3421caa0  ori         $at, $at, 0xCAA0
    ctx->pc = 0x4babe8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)51872);
    // 0x4babec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4babecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4babf0: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x4babf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4babf4: 0x3c013c0e  lui         $at, 0x3C0E
    ctx->pc = 0x4babf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15374 << 16));
    // 0x4babf8: 0x342168c4  ori         $at, $at, 0x68C4
    ctx->pc = 0x4babf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26820);
    // 0x4babfc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4babfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4bac00: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4bac00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4bac04: 0x3c01bca1  lui         $at, 0xBCA1
    ctx->pc = 0x4bac04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48289 << 16));
    // 0x4bac08: 0x3421f6cb  ori         $at, $at, 0xF6CB
    ctx->pc = 0x4bac08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63179);
    // 0x4bac0c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4bac0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4bac10: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x4bac10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x4bac14: 0x3421ddca  ori         $at, $at, 0xDDCA
    ctx->pc = 0x4bac14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56778);
    // 0x4bac18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bac18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bac1c: 0xe4600048  swc1        $f0, 0x48($v1)
    ctx->pc = 0x4bac1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x4bac20: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4bac20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bac24: 0xe442004c  swc1        $f2, 0x4C($v0)
    ctx->pc = 0x4bac24u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
    // 0x4bac28: 0x8e030a98  lw          $v1, 0xA98($s0)
    ctx->pc = 0x4bac28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bac2c: 0xe4630050  swc1        $f3, 0x50($v1)
    ctx->pc = 0x4bac2cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 80), bits); }
    // 0x4bac30: 0x8e020a98  lw          $v0, 0xA98($s0)
    ctx->pc = 0x4bac30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bac34: 0xe4440054  swc1        $f4, 0x54($v0)
    ctx->pc = 0x4bac34u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
    // 0x4bac38: 0x8e030a98  lw          $v1, 0xA98($s0)
    ctx->pc = 0x4bac38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4bac3c: 0xe4610058  swc1        $f1, 0x58($v1)
    ctx->pc = 0x4bac3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 88), bits); }
label_4bac40:
    // 0x4bac40: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BAC40u;
    SET_GPR_U32(ctx, 31, 0x4BAC48u);
    ctx->pc = 0x4BAC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAC40u;
    // 0x4bac44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BAC40u, 0x4BAC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAC48u;
label_4bac48:
    // 0x4bac48: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4bac48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bac4c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bac4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bac50: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bac50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bac54: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x4bac54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4bac58: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4bac58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4bac5c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bac5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bac60: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bac60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bac64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bac64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bac68: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bac68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bac6c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAC6Cu;
    SET_GPR_U32(ctx, 31, 0x4BAC74u);
    ctx->pc = 0x4BAC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAC6Cu;
    // 0x4bac70: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAC6Cu, 0x4BAC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAC74u;
label_4bac74:
    // 0x4bac74: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bac74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bac78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bac78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bac7c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bac7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bac80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bac80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bac84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bac84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bac88: 0x3e00008  jr          $ra
    ctx->pc = 0x4BAC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAC88u;
        // 0x4bac8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BAC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BAC90u;
}
