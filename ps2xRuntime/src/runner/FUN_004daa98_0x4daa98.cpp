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

// Function: FUN_004daa98
// Address: 0x4daa98 - 0x4db0cc
void FUN_004daa98_0x4daa98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004daa98_0x4daa98");
#endif

    switch (ctx->pc) {
        case 0x4daad8u: goto label_4daad8;
        case 0x4daae4u: goto label_4daae4;
        case 0x4dab00u: goto label_4dab00;
        case 0x4dab1cu: goto label_4dab1c;
        case 0x4dabc8u: goto label_4dabc8;
        case 0x4dabfcu: goto label_4dabfc;
        case 0x4dac18u: goto label_4dac18;
        case 0x4dac48u: goto label_4dac48;
        case 0x4dac54u: goto label_4dac54;
        case 0x4dac78u: goto label_4dac78;
        case 0x4dac90u: goto label_4dac90;
        case 0x4daca0u: goto label_4daca0;
        case 0x4dad10u: goto label_4dad10;
        case 0x4dad38u: goto label_4dad38;
        case 0x4dad90u: goto label_4dad90;
        case 0x4dadccu: goto label_4dadcc;
        case 0x4dae7cu: goto label_4dae7c;
        case 0x4dae8cu: goto label_4dae8c;
        case 0x4dae94u: goto label_4dae94;
        case 0x4dae9cu: goto label_4dae9c;
        case 0x4daee4u: goto label_4daee4;
        case 0x4daf0cu: goto label_4daf0c;
        case 0x4daf30u: goto label_4daf30;
        case 0x4daf40u: goto label_4daf40;
        case 0x4daf50u: goto label_4daf50;
        case 0x4daf60u: goto label_4daf60;
        case 0x4daf74u: goto label_4daf74;
        case 0x4daf98u: goto label_4daf98;
        case 0x4dafa4u: goto label_4dafa4;
        case 0x4daff8u: goto label_4daff8;
        case 0x4db004u: goto label_4db004;
        case 0x4db01cu: goto label_4db01c;
        case 0x4db030u: goto label_4db030;
        case 0x4db074u: goto label_4db074;
        case 0x4db098u: goto label_4db098;
        default: break;
    }

    ctx->pc = 0x4daa98u;

    // 0x4daa98: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x4daa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x4daa9c: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x4daa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x4daaa0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4daaa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daaa4: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x4daaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x4daaa8: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x4daaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x4daaac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4daaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daab0: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x4daab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x4daab4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4daab4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daab8: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x4daab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x4daabc: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x4daabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x4daac0: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x4daac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x4daac4: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x4daac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x4daac8: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x4daac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x4daacc: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x4daaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x4daad0: 0xc13609e  jal         func_4D8278
    ctx->pc = 0x4DAAD0u;
    SET_GPR_U32(ctx, 31, 0x4DAAD8u);
    ctx->pc = 0x4DAAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAAD0u;
    // 0x4daad4: 0x26720150  addiu       $s2, $s3, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D8278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D8278u, 0x4DAAD0u, 0x4DAAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAAD8u;
label_4daad8:
    // 0x4daad8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4daad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4daadc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4DAADCu;
    SET_GPR_U32(ctx, 31, 0x4DAAE4u);
    ctx->pc = 0x4DAAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAADCu;
    // 0x4daae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4DAADCu, 0x4DAAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAAE4u;
label_4daae4:
    // 0x4daae4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4daae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4daae8: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4DAAE8u;
    {
        const bool branch_taken_0x4daae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4DAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAAE8u;
        // 0x4daaec: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4daae8) {
            ctx->pc = 0x4DAB24u;
            goto label_4dab24;
        }
    }
    ctx->pc = 0x4DAAF0u;
    // 0x4daaf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4daaf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daaf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4daaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daaf8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DAAF8u;
    SET_GPR_U32(ctx, 31, 0x4DAB00u);
    ctx->pc = 0x4DAAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAAF8u;
    // 0x4daafc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DAAF8u, 0x4DAB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAB00u;
label_4dab00:
    // 0x4dab00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4dab00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4dab04: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4dab04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4dab08: 0xa3a20040  sb          $v0, 0x40($sp)
    ctx->pc = 0x4dab08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x4dab0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dab0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dab10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dab10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dab14: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4DAB14u;
    SET_GPR_U32(ctx, 31, 0x4DAB1Cu);
    ctx->pc = 0x4DAB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAB14u;
    // 0x4dab18: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4DAB14u, 0x4DAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAB1Cu;
label_4dab1c:
    // 0x4dab1c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4DAB1Cu;
    {
        const bool branch_taken_0x4dab1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAB1Cu;
        // 0x4dab20: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dab1c) {
            ctx->pc = 0x4DABC0u;
            goto label_4dabc0;
        }
    }
    ctx->pc = 0x4DAB24u;
label_4dab24:
    // 0x4dab24: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4dab24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4dab28: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4dab28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4dab2c: 0x14400153  bnez        $v0, . + 4 + (0x153 << 2)
    ctx->pc = 0x4DAB2Cu;
    {
        const bool branch_taken_0x4dab2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DAB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAB2Cu;
        // 0x4dab30: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dab2c) {
            ctx->pc = 0x4DB07Cu;
            goto label_4db07c;
        }
    }
    ctx->pc = 0x4DAB34u;
    // 0x4dab34: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x4dab34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4dab38: 0x3c0141ed  lui         $at, 0x41ED
    ctx->pc = 0x4dab38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16877 << 16));
    // 0x4dab3c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dab3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dab40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dab40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dab44: 0x0  nop
    ctx->pc = 0x4dab44u;
    // NOP
    // 0x4dab48: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4dab48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dab4c: 0x0  nop
    ctx->pc = 0x4dab4cu;
    // NOP
    // 0x4dab50: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4DAB50u;
    {
        const bool branch_taken_0x4dab50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dab50) {
            ctx->pc = 0x4DAB7Cu;
            goto label_4dab7c;
        }
    }
    ctx->pc = 0x4DAB58u;
    // 0x4dab58: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4dab58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dab5c: 0x3c0141c5  lui         $at, 0x41C5
    ctx->pc = 0x4dab5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16837 << 16));
    // 0x4dab60: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dab60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dab64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dab64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dab68: 0x0  nop
    ctx->pc = 0x4dab68u;
    // NOP
    // 0x4dab6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dab6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dab70: 0x0  nop
    ctx->pc = 0x4dab70u;
    // NOP
    // 0x4dab74: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x4DAB74u;
    {
        const bool branch_taken_0x4dab74 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DAB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAB74u;
        // 0x4dab78: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dab74) {
            ctx->pc = 0x4DABC0u;
            goto label_4dabc0;
        }
    }
    ctx->pc = 0x4DAB7Cu;
label_4dab7c:
    // 0x4dab7c: 0x3c01c1ed  lui         $at, 0xC1ED
    ctx->pc = 0x4dab7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49645 << 16));
    // 0x4dab80: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dab80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dab84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dab84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dab88: 0x0  nop
    ctx->pc = 0x4dab88u;
    // NOP
    // 0x4dab8c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4dab8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dab90: 0x0  nop
    ctx->pc = 0x4dab90u;
    // NOP
    // 0x4dab94: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x4DAB94u;
    {
        const bool branch_taken_0x4dab94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dab94) {
            ctx->pc = 0x4DAB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAB94u;
            // 0x4dab98: 0x96420036  lhu         $v0, 0x36($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DABD4u;
            goto label_4dabd4;
        }
    }
    ctx->pc = 0x4DAB9Cu;
    // 0x4dab9c: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4dab9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4daba0: 0x3c01c1c5  lui         $at, 0xC1C5
    ctx->pc = 0x4daba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49605 << 16));
    // 0x4daba4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4daba4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4daba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4daba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dabac: 0x0  nop
    ctx->pc = 0x4dabacu;
    // NOP
    // 0x4dabb0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dabb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dabb4: 0x0  nop
    ctx->pc = 0x4dabb4u;
    // NOP
    // 0x4dabb8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DABB8u;
    {
        const bool branch_taken_0x4dabb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DABB8u;
        // 0x4dabbc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dabb8) {
            ctx->pc = 0x4DABD0u;
            goto label_4dabd0;
        }
    }
    ctx->pc = 0x4DABC0u;
label_4dabc0:
    // 0x4dabc0: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4DABC0u;
    SET_GPR_U32(ctx, 31, 0x4DABC8u);
    ctx->pc = 0x4DABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DABC0u;
    // 0x4dabc4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4DABC0u, 0x4DABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DABC8u;
label_4dabc8:
    // 0x4dabc8: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x4DABC8u;
    {
        const bool branch_taken_0x4dabc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DABC8u;
        // 0x4dabcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dabc8) {
            ctx->pc = 0x4DB09Cu;
            goto label_4db09c;
        }
    }
    ctx->pc = 0x4DABD0u;
label_4dabd0:
    // 0x4dabd0: 0x96420036  lhu         $v0, 0x36($s2)
    ctx->pc = 0x4dabd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
label_4dabd4:
    // 0x4dabd4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4dabd4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dabd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4dabd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4dabdc: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4dabdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4dabe0: 0x4610120  bgez        $v1, . + 4 + (0x120 << 2)
    ctx->pc = 0x4DABE0u;
    {
        const bool branch_taken_0x4dabe0 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4DABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DABE0u;
        // 0x4dabe4: 0xa6420036  sh          $v0, 0x36($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dabe0) {
            ctx->pc = 0x4DB064u;
            goto label_4db064;
        }
    }
    ctx->pc = 0x4DABE8u;
    // 0x4dabe8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dabe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dabec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dabecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dabf0: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4dabf0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4dabf4: 0xc18690a  jal         func_61A428
    ctx->pc = 0x4DABF4u;
    SET_GPR_U32(ctx, 31, 0x4DABFCu);
    ctx->pc = 0x4DABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DABF4u;
    // 0x4dabf8: 0xe7a000e0  swc1        $f0, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A428u, 0x4DABF4u, 0x4DABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DABFCu;
label_4dabfc:
    // 0x4dabfc: 0x86630ba0  lh          $v1, 0xBA0($s3)
    ctx->pc = 0x4dabfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x4dac00: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4dac00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4dac04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dac04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac08: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x4dac08u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4dac0c: 0x52943  sra         $a1, $a1, 5
    ctx->pc = 0x4dac0cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
    // 0x4dac10: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DAC10u;
    SET_GPR_U32(ctx, 31, 0x4DAC18u);
    ctx->pc = 0x4DAC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC10u;
    // 0x4dac14: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DAC10u, 0x4DAC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAC18u;
label_4dac18:
    // 0x4dac18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4dac18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dac1c: 0xa2400030  sb          $zero, 0x30($s2)
    ctx->pc = 0x4dac1cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac20: 0xa2400031  sb          $zero, 0x31($s2)
    ctx->pc = 0x4dac20u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac24: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x4dac24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4dac28: 0xa2400032  sb          $zero, 0x32($s2)
    ctx->pc = 0x4dac28u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac2c: 0xa2400033  sb          $zero, 0x33($s2)
    ctx->pc = 0x4dac2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac30: 0xa2400039  sb          $zero, 0x39($s2)
    ctx->pc = 0x4dac30u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 57), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac34: 0xa240003b  sb          $zero, 0x3B($s2)
    ctx->pc = 0x4dac34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 59), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac38: 0xa240002c  sb          $zero, 0x2C($s2)
    ctx->pc = 0x4dac38u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dac3c: 0xa2430038  sb          $v1, 0x38($s2)
    ctx->pc = 0x4dac3cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x4dac40: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4DAC40u;
    SET_GPR_U32(ctx, 31, 0x4DAC48u);
    ctx->pc = 0x4DAC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC40u;
    // 0x4dac44: 0xa6420036  sh          $v0, 0x36($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4DAC40u, 0x4DAC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAC48u;
label_4dac48:
    // 0x4dac48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4dac48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4dac4c: 0xc147494  jal         func_51D250
    ctx->pc = 0x4DAC4Cu;
    SET_GPR_U32(ctx, 31, 0x4DAC54u);
    ctx->pc = 0x4DAC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC4Cu;
    // 0x4dac50: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4DAC4Cu, 0x4DAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAC54u;
label_4dac54:
    // 0x4dac54: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4dac54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac58: 0x12a00013  beqz        $s5, . + 4 + (0x13 << 2)
    ctx->pc = 0x4DAC58u;
    {
        const bool branch_taken_0x4dac58 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAC58u;
        // 0x4dac5c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dac58) {
            ctx->pc = 0x4DACA8u;
            goto label_4daca8;
        }
    }
    ctx->pc = 0x4DAC60u;
    // 0x4dac60: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4dac60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dac64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac68: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dac68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dac6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac70: 0xc1360ba  jal         func_4D82E8
    ctx->pc = 0x4DAC70u;
    SET_GPR_U32(ctx, 31, 0x4DAC78u);
    ctx->pc = 0x4DAC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC70u;
    // 0x4dac74: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D82E8u, 0x4DAC70u, 0x4DAC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAC78u;
label_4dac78:
    // 0x4dac78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dac78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac7c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dac7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4dac80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac84: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4dac84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac88: 0xc1360fa  jal         func_4D83E8
    ctx->pc = 0x4DAC88u;
    SET_GPR_U32(ctx, 31, 0x4DAC90u);
    ctx->pc = 0x4DAC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC88u;
    // 0x4dac8c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D83E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D83E8u, 0x4DAC88u, 0x4DAC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAC90u;
label_4dac90:
    // 0x4dac90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dac90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4dac94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dac98: 0xc135d1c  jal         func_4D7470
    ctx->pc = 0x4DAC98u;
    SET_GPR_U32(ctx, 31, 0x4DACA0u);
    ctx->pc = 0x4DAC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAC98u;
    // 0x4dac9c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D7470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D7470u, 0x4DAC98u, 0x4DACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DACA0u;
label_4daca0:
    // 0x4daca0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4DACA0u;
    {
        const bool branch_taken_0x4daca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DACA0u;
        // 0x4daca4: 0x9243002d  lbu         $v1, 0x2D($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4daca0) {
            ctx->pc = 0x4DACB4u;
            goto label_4dacb4;
        }
    }
    ctx->pc = 0x4DACA8u;
label_4daca8:
    // 0x4daca8: 0xa240002d  sb          $zero, 0x2D($s2)
    ctx->pc = 0x4daca8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x4dacac: 0x27b70050  addiu       $s7, $sp, 0x50
    ctx->pc = 0x4dacacu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4dacb0: 0x9243002d  lbu         $v1, 0x2D($s2)
    ctx->pc = 0x4dacb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
label_4dacb4:
    // 0x4dacb4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4dacb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dacb8: 0x10740017  beq         $v1, $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x4DACB8u;
    {
        const bool branch_taken_0x4dacb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x4DACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DACB8u;
        // 0x4dacbc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dacb8) {
            ctx->pc = 0x4DAD18u;
            goto label_4dad18;
        }
    }
    ctx->pc = 0x4DACC0u;
    // 0x4dacc0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DACC0u;
    {
        const bool branch_taken_0x4dacc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dacc0) {
            ctx->pc = 0x4DACC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DACC0u;
            // 0x4dacc4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DACD8u;
            goto label_4dacd8;
        }
    }
    ctx->pc = 0x4DACC8u;
    // 0x4dacc8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DACC8u;
    {
        const bool branch_taken_0x4dacc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DACC8u;
        // 0x4daccc: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dacc8) {
            ctx->pc = 0x4DACF0u;
            goto label_4dacf0;
        }
    }
    ctx->pc = 0x4DACD0u;
    // 0x4dacd0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x4DACD0u;
    {
        const bool branch_taken_0x4dacd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dacd0) {
            ctx->pc = 0x4DADE0u;
            goto label_4dade0;
        }
    }
    ctx->pc = 0x4DACD8u;
label_4dacd8:
    // 0x4dacd8: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4DACD8u;
    {
        const bool branch_taken_0x4dacd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DACD8u;
        // 0x4dacdc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dacd8) {
            ctx->pc = 0x4DAD64u;
            goto label_4dad64;
        }
    }
    ctx->pc = 0x4DACE0u;
    // 0x4dace0: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4DACE0u;
    {
        const bool branch_taken_0x4dace0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DACE0u;
        // 0x4dace4: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dace0) {
            ctx->pc = 0x4DADA4u;
            goto label_4dada4;
        }
    }
    ctx->pc = 0x4DACE8u;
    // 0x4dace8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x4DACE8u;
    {
        const bool branch_taken_0x4dace8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dace8) {
            ctx->pc = 0x4DADE0u;
            goto label_4dade0;
        }
    }
    ctx->pc = 0x4DACF0u;
label_4dacf0:
    // 0x4dacf0: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x4dacf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4dacf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dacf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dacf8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dacf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dacfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dacfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dad00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad04: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x4dad04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad08: 0xc1363f2  jal         func_4D8FC8
    ctx->pc = 0x4DAD08u;
    SET_GPR_U32(ctx, 31, 0x4DAD10u);
    ctx->pc = 0x4DAD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAD08u;
    // 0x4dad0c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D8FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D8FC8u, 0x4DAD08u, 0x4DAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAD10u;
label_4dad10:
    // 0x4dad10: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4DAD10u;
    {
        const bool branch_taken_0x4dad10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAD10u;
        // 0x4dad14: 0xa2540038  sb          $s4, 0x38($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dad10) {
            ctx->pc = 0x4DAD94u;
            goto label_4dad94;
        }
    }
    ctx->pc = 0x4DAD18u;
label_4dad18:
    // 0x4dad18: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x4dad18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4dad1c: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x4dad1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4dad20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dad20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad24: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dad24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dad28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dad2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad30: 0xc136180  jal         func_4D8600
    ctx->pc = 0x4DAD30u;
    SET_GPR_U32(ctx, 31, 0x4DAD38u);
    ctx->pc = 0x4DAD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAD30u;
    // 0x4dad34: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D8600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D8600u, 0x4DAD30u, 0x4DAD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAD38u;
label_4dad38:
    // 0x4dad38: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dad38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad3c: 0x17c00004  bnez        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DAD3Cu;
    {
        const bool branch_taken_0x4dad3c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DAD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAD3Cu;
        // 0x4dad40: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dad3c) {
            ctx->pc = 0x4DAD50u;
            goto label_4dad50;
        }
    }
    ctx->pc = 0x4DAD44u;
    // 0x4dad44: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4dad44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x4dad48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4dad48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4dad4c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4dad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4dad50:
    // 0x4dad50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dad50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dad54: 0xa6400036  sh          $zero, 0x36($s2)
    ctx->pc = 0x4dad54u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x4dad58: 0xa2420038  sb          $v0, 0x38($s2)
    ctx->pc = 0x4dad58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x4dad5c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4DAD5Cu;
    {
        const bool branch_taken_0x4dad5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAD5Cu;
        // 0x4dad60: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dad5c) {
            ctx->pc = 0x4DADF4u;
            goto label_4dadf4;
        }
    }
    ctx->pc = 0x4DAD64u;
label_4dad64:
    // 0x4dad64: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x4dad64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4dad68: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x4dad68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4dad6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dad6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dad70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dad74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad78: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dad78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad7c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x4dad7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad80: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x4dad80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad84: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x4dad84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x4dad88: 0xc1361b8  jal         func_4D86E0
    ctx->pc = 0x4DAD88u;
    SET_GPR_U32(ctx, 31, 0x4DAD90u);
    ctx->pc = 0x4DAD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAD88u;
    // 0x4dad8c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D86E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D86E0u, 0x4DAD88u, 0x4DAD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAD90u;
label_4dad90:
    // 0x4dad90: 0xa2540038  sb          $s4, 0x38($s2)
    ctx->pc = 0x4dad90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 20));
label_4dad94:
    // 0x4dad94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dad94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dad98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dad9c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4DAD9Cu;
    {
        const bool branch_taken_0x4dad9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAD9Cu;
        // 0x4dada0: 0xa6400036  sh          $zero, 0x36($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dad9c) {
            ctx->pc = 0x4DADF4u;
            goto label_4dadf4;
        }
    }
    ctx->pc = 0x4DADA4u;
label_4dada4:
    // 0x4dada4: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x4dada4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4dada8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dada8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dadacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dadb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadb4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4dadb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadb8: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x4dadb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadbc: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x4dadbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadc0: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x4dadc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x4dadc4: 0xc1362da  jal         func_4D8B68
    ctx->pc = 0x4DADC4u;
    SET_GPR_U32(ctx, 31, 0x4DADCCu);
    ctx->pc = 0x4DADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DADC4u;
    // 0x4dadc8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D8B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D8B68u, 0x4DADC4u, 0x4DADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DADCCu;
label_4dadcc:
    // 0x4dadcc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4dadccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadd0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4dadd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dadd4: 0xa2560038  sb          $s6, 0x38($s2)
    ctx->pc = 0x4dadd4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 22));
    // 0x4dadd8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DADD8u;
    {
        const bool branch_taken_0x4dadd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DADD8u;
        // 0x4daddc: 0xa6400036  sh          $zero, 0x36($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 54), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dadd8) {
            ctx->pc = 0x4DADF4u;
            goto label_4dadf4;
        }
    }
    ctx->pc = 0x4DADE0u;
label_4dade0:
    // 0x4dade0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4dade0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dade4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x4dade4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4dade8: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x4dade8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x4dadec: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x4dadecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4dadf0: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x4dadf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
label_4dadf4:
    // 0x4dadf4: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x4dadf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dadf8: 0x3c01c1cd  lui         $at, 0xC1CD
    ctx->pc = 0x4dadf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49613 << 16));
    // 0x4dadfc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dadfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dae00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dae00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dae04: 0x0  nop
    ctx->pc = 0x4dae04u;
    // NOP
    // 0x4dae08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4dae08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dae0c: 0x0  nop
    ctx->pc = 0x4dae0cu;
    // NOP
    // 0x4dae10: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4DAE10u;
    {
        const bool branch_taken_0x4dae10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dae10) {
            ctx->pc = 0x4DAE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAE10u;
            // 0x4dae14: 0xc7a10094  lwc1        $f1, 0x94($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DAE30u;
            goto label_4dae30;
        }
    }
    ctx->pc = 0x4DAE18u;
    // 0x4dae18: 0x3c0141cd  lui         $at, 0x41CD
    ctx->pc = 0x4dae18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16845 << 16));
    // 0x4dae1c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dae1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dae20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dae20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dae24: 0x0  nop
    ctx->pc = 0x4dae24u;
    // NOP
    // 0x4dae28: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4dae28u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4dae2c: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x4dae2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4dae30:
    // 0x4dae30: 0x3c01c26c  lui         $at, 0xC26C
    ctx->pc = 0x4dae30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49772 << 16));
    // 0x4dae34: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dae34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dae38: 0x0  nop
    ctx->pc = 0x4dae38u;
    // NOP
    // 0x4dae3c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4dae3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dae40: 0x0  nop
    ctx->pc = 0x4dae40u;
    // NOP
    // 0x4dae44: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DAE44u;
    {
        const bool branch_taken_0x4dae44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAE44u;
        // 0x4dae48: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dae44) {
            ctx->pc = 0x4DAE5Cu;
            goto label_4dae5c;
        }
    }
    ctx->pc = 0x4DAE4Cu;
    // 0x4dae4c: 0x3c01426c  lui         $at, 0x426C
    ctx->pc = 0x4dae4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17004 << 16));
    // 0x4dae50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dae50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dae54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DAE54u;
    {
        const bool branch_taken_0x4dae54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAE54u;
        // 0x4dae58: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dae54) {
            ctx->pc = 0x4DAE60u;
            goto label_4dae60;
        }
    }
    ctx->pc = 0x4DAE5Cu;
label_4dae5c:
    // 0x4dae5c: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x4dae5cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_4dae60:
    // 0x4dae60: 0xc7ac00e0  lwc1        $f12, 0xE0($sp)
    ctx->pc = 0x4dae60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4dae64: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x4dae64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dae68: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x4dae68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x4dae6c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x4dae6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dae70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dae70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dae74: 0xc13645c  jal         func_4D9170
    ctx->pc = 0x4DAE74u;
    SET_GPR_U32(ctx, 31, 0x4DAE7Cu);
    ctx->pc = 0x4DAE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAE74u;
    // 0x4dae78: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D9170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D9170u, 0x4DAE74u, 0x4DAE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAE7Cu;
label_4dae7c:
    // 0x4dae7c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4dae7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dae80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4dae80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dae84: 0xc13669e  jal         func_4D9A78
    ctx->pc = 0x4DAE84u;
    SET_GPR_U32(ctx, 31, 0x4DAE8Cu);
    ctx->pc = 0x4DAE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAE84u;
    // 0x4dae88: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D9A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D9A78u, 0x4DAE84u, 0x4DAE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAE8Cu;
label_4dae8c:
    // 0x4dae8c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4DAE8Cu;
    SET_GPR_U32(ctx, 31, 0x4DAE94u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4DAE8Cu, 0x4DAE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAE94u;
label_4dae94:
    // 0x4dae94: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4DAE94u;
    SET_GPR_U32(ctx, 31, 0x4DAE9Cu);
    ctx->pc = 0x4DAE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAE94u;
    // 0x4dae98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4DAE94u, 0x4DAE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAE9Cu;
label_4dae9c:
    // 0x4dae9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4dae9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daea0: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4daea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4daea4: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x4DAEA4u;
    {
        const bool branch_taken_0x4daea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAEA4u;
        // 0x4daea8: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4daea4) {
            ctx->pc = 0x4DB034u;
            goto label_4db034;
        }
    }
    ctx->pc = 0x4DAEACu;
    // 0x4daeac: 0x54400062  bnel        $v0, $zero, . + 4 + (0x62 << 2)
    ctx->pc = 0x4DAEACu;
    {
        const bool branch_taken_0x4daeac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4daeac) {
            ctx->pc = 0x4DAEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAEACu;
            // 0x4daeb0: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB038u;
            goto label_4db038;
        }
    }
    ctx->pc = 0x4DAEB4u;
    // 0x4daeb4: 0x9243002d  lbu         $v1, 0x2D($s2)
    ctx->pc = 0x4daeb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
    // 0x4daeb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4daeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4daebc: 0x5462005e  bnel        $v1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x4DAEBCu;
    {
        const bool branch_taken_0x4daebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4daebc) {
            ctx->pc = 0x4DAEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAEBCu;
            // 0x4daec0: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB038u;
            goto label_4db038;
        }
    }
    ctx->pc = 0x4DAEC4u;
    // 0x4daec4: 0x8ea2031c  lw          $v0, 0x31C($s5)
    ctx->pc = 0x4daec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x4daec8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4daec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4daecc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4daeccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4daed0: 0x50640059  beql        $v1, $a0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4DAED0u;
    {
        const bool branch_taken_0x4daed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4daed0) {
            ctx->pc = 0x4DAED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAED0u;
            // 0x4daed4: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB038u;
            goto label_4db038;
        }
    }
    ctx->pc = 0x4DAED8u;
    // 0x4daed8: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x4daed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x4daedc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DAEDCu;
    SET_GPR_U32(ctx, 31, 0x4DAEE4u);
    ctx->pc = 0x4DAEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAEDCu;
    // 0x4daee0: 0x8ea501d0  lw          $a1, 0x1D0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DAEDCu, 0x4DAEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAEE4u;
label_4daee4:
    // 0x4daee4: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4daee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4daee8: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4daee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4daeec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4daeecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4daef0: 0x54600051  bnel        $v1, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x4DAEF0u;
    {
        const bool branch_taken_0x4daef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4daef0) {
            ctx->pc = 0x4DAEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAEF0u;
            // 0x4daef4: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB038u;
            goto label_4db038;
        }
    }
    ctx->pc = 0x4DAEF8u;
    // 0x4daef8: 0x266401b0  addiu       $a0, $s3, 0x1B0
    ctx->pc = 0x4daef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4daefc: 0x26b401b0  addiu       $s4, $s5, 0x1B0
    ctx->pc = 0x4daefcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x4daf00: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x4daf00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf04: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DAF04u;
    SET_GPR_U32(ctx, 31, 0x4DAF0Cu);
    ctx->pc = 0x4DAF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF04u;
    // 0x4daf08: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DAF04u, 0x4DAF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF0Cu;
label_4daf0c:
    // 0x4daf0c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4daf0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4daf10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4daf10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4daf14: 0x0  nop
    ctx->pc = 0x4daf14u;
    // NOP
    // 0x4daf18: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4daf18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4daf1c: 0x0  nop
    ctx->pc = 0x4daf1cu;
    // NOP
    // 0x4daf20: 0x45020045  bc1fl       . + 4 + (0x45 << 2)
    ctx->pc = 0x4DAF20u;
    {
        const bool branch_taken_0x4daf20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4daf20) {
            ctx->pc = 0x4DAF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DAF20u;
            // 0x4daf24: 0x92430032  lbu         $v1, 0x32($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB038u;
            goto label_4db038;
        }
    }
    ctx->pc = 0x4DAF28u;
    // 0x4daf28: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DAF28u;
    SET_GPR_U32(ctx, 31, 0x4DAF30u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DAF28u, 0x4DAF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF30u;
label_4daf30:
    // 0x4daf30: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x4daf30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x4daf34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4daf34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf38: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4DAF38u;
    SET_GPR_U32(ctx, 31, 0x4DAF40u);
    ctx->pc = 0x4DAF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF38u;
    // 0x4daf3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4DAF38u, 0x4DAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF40u;
label_4daf40:
    // 0x4daf40: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x4daf40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x4daf44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4daf44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf48: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DAF48u;
    SET_GPR_U32(ctx, 31, 0x4DAF50u);
    ctx->pc = 0x4DAF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF48u;
    // 0x4daf4c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DAF48u, 0x4DAF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF50u;
label_4daf50:
    // 0x4daf50: 0xc7ac00c4  lwc1        $f12, 0xC4($sp)
    ctx->pc = 0x4daf50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4daf54: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x4daf54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x4daf58: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DAF58u;
    SET_GPR_U32(ctx, 31, 0x4DAF60u);
    ctx->pc = 0x4DAF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF58u;
    // 0x4daf5c: 0xc7ad00c0  lwc1        $f13, 0xC0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DAF58u, 0x4DAF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF60u;
label_4daf60:
    // 0x4daf60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4daf60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4daf64: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4daf64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4daf68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4daf68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf6c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4DAF6Cu;
    SET_GPR_U32(ctx, 31, 0x4DAF74u);
    ctx->pc = 0x4DAF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF6Cu;
    // 0x4daf70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4DAF6Cu, 0x4DAF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF74u;
label_4daf74:
    // 0x4daf74: 0xc6a001b0  lwc1        $f0, 0x1B0($s5)
    ctx->pc = 0x4daf74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4daf78: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x4daf78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x4daf7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4daf7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4daf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf84: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x4daf84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4daf88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4daf88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daf8c: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4daf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4daf90: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DAF90u;
    SET_GPR_U32(ctx, 31, 0x4DAF98u);
    ctx->pc = 0x4DAF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF90u;
    // 0x4daf94: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DAF90u, 0x4DAF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAF98u;
label_4daf98:
    // 0x4daf98: 0x8ea401d0  lw          $a0, 0x1D0($s5)
    ctx->pc = 0x4daf98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    // 0x4daf9c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DAF9Cu;
    SET_GPR_U32(ctx, 31, 0x4DAFA4u);
    ctx->pc = 0x4DAFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAF9Cu;
    // 0x4dafa0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DAF9Cu, 0x4DAFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAFA4u;
label_4dafa4:
    // 0x4dafa4: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4dafa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4dafa8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4dafa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4dafac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dafacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dafb0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DAFB0u;
    {
        const bool branch_taken_0x4dafb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAFB0u;
        // 0x4dafb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dafb0) {
            ctx->pc = 0x4DAFD0u;
            goto label_4dafd0;
        }
    }
    ctx->pc = 0x4DAFB8u;
    // 0x4dafb8: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x4dafb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dafbc: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4dafbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4dafc0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dafc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dafc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dafc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dafc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4DAFC8u;
    {
        const bool branch_taken_0x4dafc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DAFC8u;
        // 0x4dafcc: 0x46010028  max.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dafc8) {
            ctx->pc = 0x4DAFE8u;
            goto label_4dafe8;
        }
    }
    ctx->pc = 0x4DAFD0u;
label_4dafd0:
    // 0x4dafd0: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x4dafd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dafd4: 0x3c01bd4c  lui         $at, 0xBD4C
    ctx->pc = 0x4dafd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48460 << 16));
    // 0x4dafd8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dafd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dafdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dafdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dafe0: 0x0  nop
    ctx->pc = 0x4dafe0u;
    // NOP
    // 0x4dafe4: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4dafe4u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
label_4dafe8:
    // 0x4dafe8: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x4dafe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x4dafec: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4dafecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4daff0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DAFF0u;
    SET_GPR_U32(ctx, 31, 0x4DAFF8u);
    ctx->pc = 0x4DAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAFF0u;
    // 0x4daff4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DAFF0u, 0x4DAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DAFF8u;
label_4daff8:
    // 0x4daff8: 0xc7ac00d4  lwc1        $f12, 0xD4($sp)
    ctx->pc = 0x4daff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4daffc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DAFFCu;
    SET_GPR_U32(ctx, 31, 0x4DB004u);
    ctx->pc = 0x4DB000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DAFFCu;
    // 0x4db000: 0xc7ad00d0  lwc1        $f13, 0xD0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DAFFCu, 0x4DB004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB004u;
label_4db004:
    // 0x4db004: 0x8ea401d0  lw          $a0, 0x1D0($s5)
    ctx->pc = 0x4db004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    // 0x4db008: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4db008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4db00c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4db00cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4db010: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4db010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4db014: 0xc1f0f48  jal         func_7C3D20
    ctx->pc = 0x4DB014u;
    SET_GPR_U32(ctx, 31, 0x4DB01Cu);
    ctx->pc = 0x4DB018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB014u;
    // 0x4db018: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3D20u, 0x4DB014u, 0x4DB01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB01Cu;
label_4db01c:
    // 0x4db01c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4db01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db020: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x4db020u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x4db024: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4db024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db028: 0xc18428a  jal         func_610A28
    ctx->pc = 0x4DB028u;
    SET_GPR_U32(ctx, 31, 0x4DB030u);
    ctx->pc = 0x4DB02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB028u;
    // 0x4db02c: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610A28u, 0x4DB028u, 0x4DB030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB030u;
label_4db030:
    // 0x4db030: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x4db030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
label_4db034:
    // 0x4db034: 0x92430032  lbu         $v1, 0x32($s2)
    ctx->pc = 0x4db034u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 50)));
label_4db038:
    // 0x4db038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4db038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4db03c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4DB03Cu;
    {
        const bool branch_taken_0x4db03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DB040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB03Cu;
        // 0x4db040: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db03c) {
            ctx->pc = 0x4DB068u;
            goto label_4db068;
        }
    }
    ctx->pc = 0x4DB044u;
    // 0x4db044: 0x9242002d  lbu         $v0, 0x2D($s2)
    ctx->pc = 0x4db044u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
    // 0x4db048: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DB048u;
    {
        const bool branch_taken_0x4db048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB048u;
        // 0x4db04c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db048) {
            ctx->pc = 0x4DB06Cu;
            goto label_4db06c;
        }
    }
    ctx->pc = 0x4DB050u;
    // 0x4db050: 0x17c00006  bnez        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DB050u;
    {
        const bool branch_taken_0x4db050 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB050u;
        // 0x4db054: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db050) {
            ctx->pc = 0x4DB06Cu;
            goto label_4db06c;
        }
    }
    ctx->pc = 0x4DB058u;
    // 0x4db058: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4db058u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db05c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4db05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4db060: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4db060u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4db064:
    // 0x4db064: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4db064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4db068:
    // 0x4db068: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4db068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4db06c:
    // 0x4db06c: 0xc1366fe  jal         func_4D9BF8
    ctx->pc = 0x4DB06Cu;
    SET_GPR_U32(ctx, 31, 0x4DB074u);
    ctx->pc = 0x4DB070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB06Cu;
    // 0x4db070: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D9BF8u, 0x4DB06Cu, 0x4DB074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB074u;
label_4db074:
    // 0x4db074: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DB074u;
    {
        const bool branch_taken_0x4db074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB074u;
        // 0x4db078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db074) {
            ctx->pc = 0x4DB080u;
            goto label_4db080;
        }
    }
    ctx->pc = 0x4DB07Cu;
label_4db07c:
    // 0x4db07c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4db07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4db080:
    // 0x4db080: 0x16c20006  bne         $s6, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DB080u;
    {
        const bool branch_taken_0x4db080 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DB084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB080u;
        // 0x4db084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db080) {
            ctx->pc = 0x4DB09Cu;
            goto label_4db09c;
        }
    }
    ctx->pc = 0x4DB088u;
    // 0x4db088: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4db088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db08c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4db08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db090: 0xc136882  jal         func_4DA208
    ctx->pc = 0x4DB090u;
    SET_GPR_U32(ctx, 31, 0x4DB098u);
    ctx->pc = 0x4DB094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB090u;
    // 0x4db094: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DA208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DA208u, 0x4DB090u, 0x4DB098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB098u;
label_4db098:
    // 0x4db098: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4db098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4db09c:
    // 0x4db09c: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x4db09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x4db0a0: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x4db0a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x4db0a4: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x4db0a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x4db0a8: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x4db0a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x4db0ac: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x4db0acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x4db0b0: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x4db0b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4db0b4: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x4db0b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4db0b8: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x4db0b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4db0bc: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x4db0bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4db0c0: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x4db0c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4db0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4DB0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DB0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB0C4u;
        // 0x4db0c8: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DB0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DB0CCu;
}
