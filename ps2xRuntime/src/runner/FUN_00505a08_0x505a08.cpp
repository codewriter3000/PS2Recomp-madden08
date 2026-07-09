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

// Function: FUN_00505a08
// Address: 0x505a08 - 0x505c48
void FUN_00505a08_0x505a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00505a08_0x505a08");
#endif

    switch (ctx->pc) {
        case 0x505a24u: goto label_505a24;
        case 0x505a2cu: goto label_505a2c;
        case 0x505a40u: goto label_505a40;
        case 0x505b20u: goto label_505b20;
        case 0x505b54u: goto label_505b54;
        case 0x505b90u: goto label_505b90;
        case 0x505ba0u: goto label_505ba0;
        case 0x505bbcu: goto label_505bbc;
        case 0x505c24u: goto label_505c24;
        case 0x505c30u: goto label_505c30;
        default: break;
    }

    ctx->pc = 0x505a08u;

    // 0x505a08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x505a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x505a0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x505a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x505a10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x505a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x505a14: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x505a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x505a18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x505a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x505a1c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x505A1Cu;
    SET_GPR_U32(ctx, 31, 0x505A24u);
    ctx->pc = 0x505A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505A1Cu;
    // 0x505a20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x505A1Cu, 0x505A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505A24u;
label_505a24:
    // 0x505a24: 0xc15709a  jal         func_55C268
    ctx->pc = 0x505A24u;
    SET_GPR_U32(ctx, 31, 0x505A2Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x505A24u, 0x505A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505A2Cu;
label_505a2c:
    // 0x505a2c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x505a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x505a30: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x505A30u;
    {
        const bool branch_taken_0x505a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x505A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505A30u;
        // 0x505a34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505a30) {
            ctx->pc = 0x505A50u;
            goto label_505a50;
        }
    }
    ctx->pc = 0x505A38u;
    // 0x505a38: 0xc15709a  jal         func_55C268
    ctx->pc = 0x505A38u;
    SET_GPR_U32(ctx, 31, 0x505A40u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x505A38u, 0x505A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505A40u;
label_505a40:
    // 0x505a40: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x505a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x505a44: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x505A44u;
    {
        const bool branch_taken_0x505a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x505A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505A44u;
        // 0x505a48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505a44) {
            ctx->pc = 0x505A50u;
            goto label_505a50;
        }
    }
    ctx->pc = 0x505A4Cu;
    // 0x505a4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_505a50:
    // 0x505a50: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x505a50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x505a54: 0x92030318  lbu         $v1, 0x318($s0)
    ctx->pc = 0x505a54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x505a58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x505a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505a5c: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x505A5Cu;
    {
        const bool branch_taken_0x505a5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x505A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505A5Cu;
        // 0x505a60: 0xa20003fe  sb          $zero, 0x3FE($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505a5c) {
            ctx->pc = 0x505A70u;
            goto label_505a70;
        }
    }
    ctx->pc = 0x505A64u;
    // 0x505a64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x505a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x505a68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x505A68u;
    {
        const bool branch_taken_0x505a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505A68u;
        // 0x505a6c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505a68) {
            ctx->pc = 0x505A80u;
            goto label_505a80;
        }
    }
    ctx->pc = 0x505A70u;
label_505a70:
    // 0x505a70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x505a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x505a74: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x505A74u;
    {
        const bool branch_taken_0x505a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x505a74) {
            ctx->pc = 0x505A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505A74u;
            // 0x505a78: 0xa20003fc  sb          $zero, 0x3FC($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x505A80u;
            goto label_505a80;
        }
    }
    ctx->pc = 0x505A7Cu;
    // 0x505a7c: 0xa20403fc  sb          $a0, 0x3FC($s0)
    ctx->pc = 0x505a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 4));
label_505a80:
    // 0x505a80: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x505a80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x505a84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x505a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x505a88: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x505a88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x505a8c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x505A8Cu;
    {
        const bool branch_taken_0x505a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x505A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505A8Cu;
        // 0x505a90: 0x86020b9a  lh          $v0, 0xB9A($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505a8c) {
            ctx->pc = 0x505AD4u;
            goto label_505ad4;
        }
    }
    ctx->pc = 0x505A94u;
    // 0x505a94: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x505a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x505a98: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x505a98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x505a9c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x505a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x505aa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x505aa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x505aa4: 0x0  nop
    ctx->pc = 0x505aa4u;
    // NOP
    // 0x505aa8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x505aa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x505aac: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x505aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x505ab0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x505ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x505ab4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x505ab4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x505ab8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x505ab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x505abc: 0x0  nop
    ctx->pc = 0x505abcu;
    // NOP
    // 0x505ac0: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
    ctx->pc = 0x505AC0u;
    {
        const bool branch_taken_0x505ac0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x505AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505AC0u;
        // 0x505ac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505ac0) {
            ctx->pc = 0x505B30u;
            goto label_505b30;
        }
    }
    ctx->pc = 0x505AC8u;
    // 0x505ac8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x505ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x505acc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x505ACCu;
    {
        const bool branch_taken_0x505acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505ACCu;
        // 0x505ad0: 0xa20203fe  sb          $v0, 0x3FE($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505acc) {
            ctx->pc = 0x505B70u;
            goto label_505b70;
        }
    }
    ctx->pc = 0x505AD4u;
label_505ad4:
    // 0x505ad4: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x505ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x505ad8: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x505ad8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x505adc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x505adcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x505ae0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x505ae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x505ae4: 0x0  nop
    ctx->pc = 0x505ae4u;
    // NOP
    // 0x505ae8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x505ae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x505aec: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x505aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x505af0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x505af0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x505af4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x505af4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x505af8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x505af8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x505afc: 0x0  nop
    ctx->pc = 0x505afcu;
    // NOP
    // 0x505b00: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x505B00u;
    {
        const bool branch_taken_0x505b00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x505B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505B00u;
        // 0x505b04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505b00) {
            ctx->pc = 0x505B38u;
            goto label_505b38;
        }
    }
    ctx->pc = 0x505B08u;
    // 0x505b08: 0x921103fd  lbu         $s1, 0x3FD($s0)
    ctx->pc = 0x505b08u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1021)));
    // 0x505b0c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x505B0Cu;
    {
        const bool branch_taken_0x505b0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x505B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505B0Cu;
        // 0x505b10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505b0c) {
            ctx->pc = 0x505B30u;
            goto label_505b30;
        }
    }
    ctx->pc = 0x505B14u;
    // 0x505b14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x505b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505b18: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x505B18u;
    SET_GPR_U32(ctx, 31, 0x505B20u);
    ctx->pc = 0x505B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505B18u;
    // 0x505b1c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x505B18u, 0x505B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505B20u;
label_505b20:
    // 0x505b20: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x505b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x505b24: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x505B24u;
    {
        const bool branch_taken_0x505b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x505B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505B24u;
        // 0x505b28: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505b24) {
            ctx->pc = 0x505B68u;
            goto label_505b68;
        }
    }
    ctx->pc = 0x505B2Cu;
    // 0x505b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_505b30:
    // 0x505b30: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x505B30u;
    {
        const bool branch_taken_0x505b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505B30u;
        // 0x505b34: 0xa20203fe  sb          $v0, 0x3FE($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505b30) {
            ctx->pc = 0x505B70u;
            goto label_505b70;
        }
    }
    ctx->pc = 0x505B38u;
label_505b38:
    // 0x505b38: 0x921103fd  lbu         $s1, 0x3FD($s0)
    ctx->pc = 0x505b38u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1021)));
    // 0x505b3c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x505b3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x505b40: 0x5632000b  bnel        $s1, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x505B40u;
    {
        const bool branch_taken_0x505b40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x505b40) {
            ctx->pc = 0x505B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505B40u;
            // 0x505b44: 0xa21203fe  sb          $s2, 0x3FE($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x505B70u;
            goto label_505b70;
        }
    }
    ctx->pc = 0x505B48u;
    // 0x505b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x505b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505b4c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x505B4Cu;
    SET_GPR_U32(ctx, 31, 0x505B54u);
    ctx->pc = 0x505B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505B4Cu;
    // 0x505b50: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x505B4Cu, 0x505B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505B54u;
label_505b54:
    // 0x505b54: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x505b54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x505b58: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x505B58u;
    {
        const bool branch_taken_0x505b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x505B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505B58u;
        // 0x505b5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505b58) {
            ctx->pc = 0x505B68u;
            goto label_505b68;
        }
    }
    ctx->pc = 0x505B60u;
    // 0x505b60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x505B60u;
    {
        const bool branch_taken_0x505b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505B60u;
        // 0x505b64: 0xa21203fe  sb          $s2, 0x3FE($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505b60) {
            ctx->pc = 0x505B70u;
            goto label_505b70;
        }
    }
    ctx->pc = 0x505B68u;
label_505b68:
    // 0x505b68: 0xa21103fe  sb          $s1, 0x3FE($s0)
    ctx->pc = 0x505b68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 17));
    // 0x505b6c: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x505b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
label_505b70:
    // 0x505b70: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x505b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x505b74: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x505b74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x505b78: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x505b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x505b7c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x505b7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505b80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x505b80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x505b84: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x505b84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x505b88: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x505B88u;
    SET_GPR_U32(ctx, 31, 0x505B90u);
    ctx->pc = 0x505B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505B88u;
    // 0x505b8c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x505B88u, 0x505B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505B90u;
label_505b90:
    // 0x505b90: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x505b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x505b94: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x505b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x505b98: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x505B98u;
    SET_GPR_U32(ctx, 31, 0x505BA0u);
    ctx->pc = 0x505B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505B98u;
    // 0x505b9c: 0x8e05032c  lw          $a1, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x505B98u, 0x505BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505BA0u;
label_505ba0:
    // 0x505ba0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x505BA0u;
    {
        const bool branch_taken_0x505ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x505BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505BA0u;
        // 0x505ba4: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505ba0) {
            ctx->pc = 0x505C30u;
            goto label_505c30;
        }
    }
    ctx->pc = 0x505BA8u;
    // 0x505ba8: 0x8e11032c  lw          $s1, 0x32C($s0)
    ctx->pc = 0x505ba8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x505bac: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x505bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x505bb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x505bb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505bb4: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x505BB4u;
    SET_GPR_U32(ctx, 31, 0x505BBCu);
    ctx->pc = 0x505BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505BB4u;
    // 0x505bb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x505BB4u, 0x505BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505BBCu;
label_505bbc:
    // 0x505bbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x505bbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505bc0: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x505bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x505bc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x505bc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x505bc8: 0x86020b9c  lh          $v0, 0xB9C($s0)
    ctx->pc = 0x505bc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2972)));
    // 0x505bcc: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x505bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x505bd0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x505bd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x505bd4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x505bd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x505bd8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x505bd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x505bdc: 0x0  nop
    ctx->pc = 0x505bdcu;
    // NOP
    // 0x505be0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x505be0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x505be4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x505be4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x505be8: 0x0  nop
    ctx->pc = 0x505be8u;
    // NOP
    // 0x505bec: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x505BECu;
    {
        const bool branch_taken_0x505bec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x505BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505BECu;
        // 0x505bf0: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505bec) {
            ctx->pc = 0x505C14u;
            goto label_505c14;
        }
    }
    ctx->pc = 0x505BF4u;
    // 0x505bf4: 0x3c013b0e  lui         $at, 0x3B0E
    ctx->pc = 0x505bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15118 << 16));
    // 0x505bf8: 0x3421de54  ori         $at, $at, 0xDE54
    ctx->pc = 0x505bf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56916);
    // 0x505bfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x505bfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x505c00: 0x3c013f0b  lui         $at, 0x3F0B
    ctx->pc = 0x505c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16139 << 16));
    // 0x505c04: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x505c04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x505c08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x505c08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x505c0c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x505c0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x505c10: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x505c10u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_505c14:
    // 0x505c14: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x505c14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x505c18: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x505c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x505c1c: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x505C1Cu;
    SET_GPR_U32(ctx, 31, 0x505C24u);
    ctx->pc = 0x505C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505C1Cu;
    // 0x505c20: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x505C1Cu, 0x505C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505C24u;
label_505c24:
    // 0x505c24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x505c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505c28: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x505C28u;
    SET_GPR_U32(ctx, 31, 0x505C30u);
    ctx->pc = 0x505C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505C28u;
    // 0x505c2c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x505C28u, 0x505C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505C30u;
label_505c30:
    // 0x505c30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x505c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x505c34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x505c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x505c38: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x505c38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x505c40: 0x3e00008  jr          $ra
    ctx->pc = 0x505C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505C40u;
        // 0x505c44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505C48u;
}
