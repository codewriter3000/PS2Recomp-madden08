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

// Function: FUN_00512f10
// Address: 0x512f10 - 0x51303c
void FUN_00512f10_0x512f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00512f10_0x512f10");
#endif

    switch (ctx->pc) {
        case 0x512f40u: goto label_512f40;
        default: break;
    }

    ctx->pc = 0x512f10u;

    // 0x512f10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x512f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x512f14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x512f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x512f18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x512f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x512f1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x512f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x512f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x512f24: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x512f24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x512f28: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x512f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x512f2c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x512f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x512f30: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x512F30u;
    {
        const bool branch_taken_0x512f30 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x512F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512F30u;
        // 0x512f34: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512f30) {
            ctx->pc = 0x512F48u;
            goto label_512f48;
        }
    }
    ctx->pc = 0x512F38u;
    // 0x512f38: 0xc144b30  jal         func_512CC0
    ctx->pc = 0x512F38u;
    SET_GPR_U32(ctx, 31, 0x512F40u);
    ctx->pc = 0x512CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512CC0u, 0x512F38u, 0x512F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512F40u;
label_512f40:
    // 0x512f40: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x512F40u;
    {
        const bool branch_taken_0x512f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x512f40) {
            ctx->pc = 0x512F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x512F40u;
            // 0x512f44: 0x92030150  lbu         $v1, 0x150($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x512F78u;
            goto label_512f78;
        }
    }
    ctx->pc = 0x512F48u;
label_512f48:
    // 0x512f48: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x512f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x512f4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x512f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512f50: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x512f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x512f54: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x512f54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x512f58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x512f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512f5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x512f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512f60: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x512f60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x512f64: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x512f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x512f68: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x512f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x512f6c: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x512f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x512f70: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x512F70u;
    {
        const bool branch_taken_0x512f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512F70u;
        // 0x512f74: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512f70) {
            ctx->pc = 0x513028u;
            goto label_513028;
        }
    }
    ctx->pc = 0x512F78u;
label_512f78:
    // 0x512f78: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x512f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x512f7c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x512f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x512f80: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x512F80u;
    {
        const bool branch_taken_0x512f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x512F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512F80u;
        // 0x512f84: 0xa2030215  sb          $v1, 0x215($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512f80) {
            ctx->pc = 0x513024u;
            goto label_513024;
        }
    }
    ctx->pc = 0x512F88u;
    // 0x512f88: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x512f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x512f8c: 0x28420023  slti        $v0, $v0, 0x23
    ctx->pc = 0x512f8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x512f90: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x512F90u;
    {
        const bool branch_taken_0x512f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512F90u;
        // 0x512f94: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512f90) {
            ctx->pc = 0x512FFCu;
            goto label_512ffc;
        }
    }
    ctx->pc = 0x512F98u;
    // 0x512f98: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x512f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x512f9c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x512f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x512fa0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x512FA0u;
    {
        const bool branch_taken_0x512fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x512FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512FA0u;
        // 0x512fa4: 0x86020b9a  lh          $v0, 0xB9A($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512fa0) {
            ctx->pc = 0x512FD4u;
            goto label_512fd4;
        }
    }
    ctx->pc = 0x512FA8u;
    // 0x512fa8: 0x3c014464  lui         $at, 0x4464
    ctx->pc = 0x512fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17508 << 16));
    // 0x512fac: 0x34217273  ori         $at, $at, 0x7273
    ctx->pc = 0x512facu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29299);
    // 0x512fb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x512fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x512fb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x512fb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512fb8: 0x0  nop
    ctx->pc = 0x512fb8u;
    // NOP
    // 0x512fbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x512fbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x512fc0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x512fc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x512fc4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x512fc4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x512fc8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x512fc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x512fcc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x512FCCu;
    {
        const bool branch_taken_0x512fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512FCCu;
        // 0x512fd0: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512fcc) {
            ctx->pc = 0x512FFCu;
            goto label_512ffc;
        }
    }
    ctx->pc = 0x512FD4u;
label_512fd4:
    // 0x512fd4: 0x3c014464  lui         $at, 0x4464
    ctx->pc = 0x512fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17508 << 16));
    // 0x512fd8: 0x34217273  ori         $at, $at, 0x7273
    ctx->pc = 0x512fd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29299);
    // 0x512fdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x512fdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x512fe0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x512fe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512fe4: 0x0  nop
    ctx->pc = 0x512fe4u;
    // NOP
    // 0x512fe8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x512fe8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x512fec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x512fecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x512ff0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x512ff0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x512ff4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x512ff4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x512ff8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x512ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_512ffc:
    // 0x512ffc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x512ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x513000: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513004: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x513004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x513008: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x513008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x51300c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51300cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513010: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x513010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x513014: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x513014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x513018: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x513018u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x51301c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x51301cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x513020: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x513020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
label_513024:
    // 0x513024: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x513024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_513028:
    // 0x513028: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x513028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51302c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51302cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513034: 0x3e00008  jr          $ra
    ctx->pc = 0x513034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513034u;
        // 0x513038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51303Cu;
}
