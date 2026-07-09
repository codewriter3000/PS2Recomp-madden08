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

// Function: FUN_00836bb8
// Address: 0x836bb8 - 0x836d1c
void FUN_00836bb8_0x836bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00836bb8_0x836bb8");
#endif

    switch (ctx->pc) {
        case 0x836c04u: goto label_836c04;
        case 0x836c44u: goto label_836c44;
        case 0x836cc4u: goto label_836cc4;
        default: break;
    }

    ctx->pc = 0x836bb8u;

    // 0x836bb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x836bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x836bbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x836bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x836bc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x836bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x836bc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x836bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x836bc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x836bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836bcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x836bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x836bd0: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x836bd0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x836bd4: 0x2038821  addu        $s1, $s0, $v1
    ctx->pc = 0x836bd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x836bd8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x836bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x836bdc: 0x5482000b  bnel        $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x836BDCu;
    {
        const bool branch_taken_0x836bdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x836bdc) {
            ctx->pc = 0x836BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836BDCu;
            // 0x836be0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836C0Cu;
            goto label_836c0c;
        }
    }
    ctx->pc = 0x836BE4u;
    // 0x836be4: 0x82020002  lb          $v0, 0x2($s0)
    ctx->pc = 0x836be4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x836be8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x836BE8u;
    {
        const bool branch_taken_0x836be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x836be8) {
            ctx->pc = 0x836BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836BE8u;
            // 0x836bec: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836C0Cu;
            goto label_836c0c;
        }
    }
    ctx->pc = 0x836BF0u;
    // 0x836bf0: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x836bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x836bf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x836bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836bf8: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x836bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x836bfc: 0xc20dadc  jal         func_836B70
    ctx->pc = 0x836BFCu;
    SET_GPR_U32(ctx, 31, 0x836C04u);
    ctx->pc = 0x836C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x836BFCu;
    // 0x836c00: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x836B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x836B70u, 0x836BFCu, 0x836C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x836C04u;
label_836c04:
    // 0x836c04: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x836C04u;
    {
        const bool branch_taken_0x836c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836C04u;
        // 0x836c08: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836c04) {
            ctx->pc = 0x836CF8u;
            goto label_836cf8;
        }
    }
    ctx->pc = 0x836C0Cu;
label_836c0c:
    // 0x836c0c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x836c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x836c10: 0x14a2000f  bne         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x836C10u;
    {
        const bool branch_taken_0x836c10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x836C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836C10u;
        // 0x836c14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836c10) {
            ctx->pc = 0x836C50u;
            goto label_836c50;
        }
    }
    ctx->pc = 0x836C18u;
    // 0x836c18: 0x82020002  lb          $v0, 0x2($s0)
    ctx->pc = 0x836c18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x836c1c: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x836C1Cu;
    {
        const bool branch_taken_0x836c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x836C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836C1Cu;
        // 0x836c20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836c1c) {
            ctx->pc = 0x836C50u;
            goto label_836c50;
        }
    }
    ctx->pc = 0x836C24u;
    // 0x836c24: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x836c24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x836c28: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x836c28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x836c2c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x836c2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x836c30: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x836C30u;
    {
        const bool branch_taken_0x836c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836C30u;
        // 0x836c34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836c30) {
            ctx->pc = 0x836C4Cu;
            goto label_836c4c;
        }
    }
    ctx->pc = 0x836C38u;
    // 0x836c38: 0x92020012  lbu         $v0, 0x12($s0)
    ctx->pc = 0x836c38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x836c3c: 0xc20dadc  jal         func_836B70
    ctx->pc = 0x836C3Cu;
    SET_GPR_U32(ctx, 31, 0x836C44u);
    ctx->pc = 0x836C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x836C3Cu;
    // 0x836c40: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x836B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x836B70u, 0x836C3Cu, 0x836C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x836C44u;
label_836c44:
    // 0x836c44: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x836C44u;
    {
        const bool branch_taken_0x836c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836C44u;
        // 0x836c48: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836c44) {
            ctx->pc = 0x836CF8u;
            goto label_836cf8;
        }
    }
    ctx->pc = 0x836C4Cu;
label_836c4c:
    // 0x836c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x836c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_836c50:
    // 0x836c50: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x836C50u;
    {
        const bool branch_taken_0x836c50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x836C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836C50u;
        // 0x836c54: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836c50) {
            ctx->pc = 0x836C60u;
            goto label_836c60;
        }
    }
    ctx->pc = 0x836C58u;
    // 0x836c58: 0x14a20024  bne         $a1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x836C58u;
    {
        const bool branch_taken_0x836c58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x836C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836C58u;
        // 0x836c5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836c58) {
            ctx->pc = 0x836CECu;
            goto label_836cec;
        }
    }
    ctx->pc = 0x836C60u;
label_836c60:
    // 0x836c60: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x836c60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x836c64: 0x92060010  lbu         $a2, 0x10($s0)
    ctx->pc = 0x836c64u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x836c68: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x836c68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x836c6c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x836C6Cu;
    {
        const bool branch_taken_0x836c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836C6Cu;
        // 0x836c70: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836c6c) {
            ctx->pc = 0x836CE8u;
            goto label_836ce8;
        }
    }
    ctx->pc = 0x836C74u;
    // 0x836c74: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x836c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x836c78: 0xc4415470  lwc1        $f1, 0x5470($v0)
    ctx->pc = 0x836c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 21616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x836c7c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x836c7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x836c80: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x836c80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x836c84: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x836c84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x836c88: 0x0  nop
    ctx->pc = 0x836c88u;
    // NOP
    // 0x836c8c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x836C8Cu;
    {
        const bool branch_taken_0x836c8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x836C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836C8Cu;
        // 0x836c90: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x836c8c) {
            ctx->pc = 0x836CD4u;
            goto label_836cd4;
        }
    }
    ctx->pc = 0x836C94u;
    // 0x836c94: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x836c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x836c98: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x836c98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x836c9c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x836c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x836ca0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x836ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x836ca4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x836ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x836ca8: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x836ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x836cac: 0x66182b  sltu        $v1, $v1, $a2
    ctx->pc = 0x836cacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x836cb0: 0xa2040003  sb          $a0, 0x3($s0)
    ctx->pc = 0x836cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x836cb4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x836CB4u;
    {
        const bool branch_taken_0x836cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x836CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836CB4u;
        // 0x836cb8: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x836cb4) {
            ctx->pc = 0x836CCCu;
            goto label_836ccc;
        }
    }
    ctx->pc = 0x836CBCu;
    // 0x836cbc: 0xc20dadc  jal         func_836B70
    ctx->pc = 0x836CBCu;
    SET_GPR_U32(ctx, 31, 0x836CC4u);
    ctx->pc = 0x836CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x836CBCu;
    // 0x836cc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x836B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x836B70u, 0x836CBCu, 0x836CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x836CC4u;
label_836cc4:
    // 0x836cc4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x836CC4u;
    {
        const bool branch_taken_0x836cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836CC4u;
        // 0x836cc8: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836cc4) {
            ctx->pc = 0x836CF8u;
            goto label_836cf8;
        }
    }
    ctx->pc = 0x836CCCu;
label_836ccc:
    // 0x836ccc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x836CCCu;
    {
        const bool branch_taken_0x836ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836CCCu;
        // 0x836cd0: 0xe602000c  swc1        $f2, 0xC($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x836ccc) {
            ctx->pc = 0x836CF4u;
            goto label_836cf4;
        }
    }
    ctx->pc = 0x836CD4u;
label_836cd4:
    // 0x836cd4: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x836cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x836cd8: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x836cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x836cdc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x836cdcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x836ce0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x836CE0u;
    {
        const bool branch_taken_0x836ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836CE0u;
        // 0x836ce4: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x836ce0) {
            ctx->pc = 0x836CF4u;
            goto label_836cf4;
        }
    }
    ctx->pc = 0x836CE8u;
label_836ce8:
    // 0x836ce8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x836ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_836cec:
    // 0x836cec: 0x54a20001  bnel        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x836CECu;
    {
        const bool branch_taken_0x836cec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x836cec) {
            ctx->pc = 0x836CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836CECu;
            // 0x836cf0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836CF4u;
            goto label_836cf4;
        }
    }
    ctx->pc = 0x836CF4u;
label_836cf4:
    // 0x836cf4: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x836cf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_836cf8:
    // 0x836cf8: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x836cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x836cfc: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x836cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x836d00: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x836d00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x836d04: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x836d04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x836d08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x836d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x836d0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x836d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x836d10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x836d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x836d14: 0x3e00008  jr          $ra
    ctx->pc = 0x836D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836D14u;
        // 0x836d18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836D1Cu;
}
