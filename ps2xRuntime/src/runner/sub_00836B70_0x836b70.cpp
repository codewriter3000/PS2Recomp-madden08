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

// Function: sub_00836B70
// Address: 0x836b70 - 0x837248
void sub_00836B70_0x836b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00836B70_0x836b70");
#endif

    switch (ctx->pc) {
        case 0x836c04u: goto label_836c04;
        case 0x836c44u: goto label_836c44;
        case 0x836cc4u: goto label_836cc4;
        case 0x837048u: goto label_837048;
        case 0x8370a8u: goto label_8370a8;
        case 0x837108u: goto label_837108;
        case 0x837188u: goto label_837188;
        default: break;
    }

    ctx->pc = 0x836b70u;

label_836b70:
    // 0x836b70: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x836b70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x836b74: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x836b74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x836b78: 0xc4a15470  lwc1        $f1, 0x5470($a1)
    ctx->pc = 0x836b78u;
    { uint32_t bits = FAST_READ32(0x945470u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x836b7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x836b7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836b80: 0xc483000c  lwc1        $f3, 0xC($a0)
    ctx->pc = 0x836b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x836b84: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x836b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x836b88: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x836b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x836b8c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x836b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x836b90: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x836b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x836b94: 0xc4420018  lwc1        $f2, 0x18($v0)
    ctx->pc = 0x836b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x836b98: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x836b98u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x836b9c: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x836b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x836ba0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x836ba0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x836ba4: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x836ba4u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x836ba8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x836ba8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x836bac: 0x3e00008  jr          $ra
    ctx->pc = 0x836BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836BACu;
        // 0x836bb0: 0xe4810008  swc1        $f1, 0x8($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836BB4u;
    // 0x836bb4: 0x0  nop
    ctx->pc = 0x836bb4u;
    // NOP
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
    goto label_836b70;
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
    goto label_836b70;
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
    goto label_836b70;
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
    // 0x836d1c: 0x0  nop
    ctx->pc = 0x836d1cu;
    // NOP
    // 0x836d20: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x836d20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836d24: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x836d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x836d28: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x836d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x836d2c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x836D2Cu;
    {
        const bool branch_taken_0x836d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x836d2c) {
            ctx->pc = 0x836D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836D2Cu;
            // 0x836d30: 0x8d050000  lw          $a1, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836D3Cu;
            goto label_836d3c;
        }
    }
    ctx->pc = 0x836D34u;
    // 0x836d34: 0x3e00008  jr          $ra
    ctx->pc = 0x836D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836D34u;
        // 0x836d38: 0x8d020008  lw          $v0, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836D3Cu;
label_836d3c:
    // 0x836d3c: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x836d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x836d40: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x836d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x836d44: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x836d44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x836d48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x836D48u;
    {
        const bool branch_taken_0x836d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836D48u;
        // 0x836d4c: 0x8ca60008  lw          $a2, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836d48) {
            ctx->pc = 0x836D58u;
            goto label_836d58;
        }
    }
    ctx->pc = 0x836D50u;
    // 0x836d50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x836D50u;
    {
        const bool branch_taken_0x836d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836D50u;
        // 0x836d54: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836d50) {
            ctx->pc = 0x836D60u;
            goto label_836d60;
        }
    }
    ctx->pc = 0x836D58u;
label_836d58:
    // 0x836d58: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x836d58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x836d5c: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x836d5cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
label_836d60:
    // 0x836d60: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x836d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x836d64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x836d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x836d68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x836d68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x836d6c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x836d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x836d70: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x836d70u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x836d74: 0x0  nop
    ctx->pc = 0x836d74u;
    // NOP
    // 0x836d78: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x836D78u;
    {
        const bool branch_taken_0x836d78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x836D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836D78u;
        // 0x836d7c: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836d78) {
            ctx->pc = 0x836DCCu;
            goto label_836dcc;
        }
    }
    ctx->pc = 0x836D80u;
    // 0x836d80: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x836d80u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x836d84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x836d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x836d88: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x836D88u;
    {
        const bool branch_taken_0x836d88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x836D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836D88u;
        // 0x836d8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836d88) {
            ctx->pc = 0x836DA4u;
            goto label_836da4;
        }
    }
    ctx->pc = 0x836D90u;
    // 0x836d90: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x836d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x836d94: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x836d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x836d98: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x836d98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x836d9c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x836D9Cu;
    {
        const bool branch_taken_0x836d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836D9Cu;
        // 0x836da0: 0xad030008  sw          $v1, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836d9c) {
            ctx->pc = 0x836EACu;
            goto label_836eac;
        }
    }
    ctx->pc = 0x836DA4u;
label_836da4:
    // 0x836da4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x836DA4u;
    {
        const bool branch_taken_0x836da4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x836DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836DA4u;
        // 0x836da8: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836da4) {
            ctx->pc = 0x836DBCu;
            goto label_836dbc;
        }
    }
    ctx->pc = 0x836DACu;
    // 0x836dac: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x836dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x836db0: 0x80430010  lb          $v1, 0x10($v0)
    ctx->pc = 0x836db0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x836db4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x836DB4u;
    {
        const bool branch_taken_0x836db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836DB4u;
        // 0x836db8: 0xad030008  sw          $v1, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836db4) {
            ctx->pc = 0x836EACu;
            goto label_836eac;
        }
    }
    ctx->pc = 0x836DBCu;
label_836dbc:
    // 0x836dbc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x836dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x836dc0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x836dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x836dc4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x836DC4u;
    {
        const bool branch_taken_0x836dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836DC4u;
        // 0x836dc8: 0xad030008  sw          $v1, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836dc4) {
            ctx->pc = 0x836EACu;
            goto label_836eac;
        }
    }
    ctx->pc = 0x836DCCu;
label_836dcc:
    // 0x836dcc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x836dccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x836dd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x836dd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x836dd4: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x836dd4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x836dd8: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x836dd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x836ddc: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x836ddcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x836de0: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x836de0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x836de4: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x836de4u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x836de8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x836de8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x836dec: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x836decu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x836df0: 0x90a90000  lbu         $t1, 0x0($a1)
    ctx->pc = 0x836df0u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x836df4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x836df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x836df8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x836df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x836dfc: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x836dfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x836e00: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x836e00u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x836e04: 0x1524000e  bne         $t1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x836E04u;
    {
        const bool branch_taken_0x836e04 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 4));
        ctx->pc = 0x836E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836E04u;
        // 0x836e08: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836e04) {
            ctx->pc = 0x836E40u;
            goto label_836e40;
        }
    }
    ctx->pc = 0x836E0Cu;
    // 0x836e0c: 0x24a30010  addiu       $v1, $a1, 0x10
    ctx->pc = 0x836e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x836e10: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x836e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x836e14: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x836e14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x836e18: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x836e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x836e1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x836e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x836e20: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x836e20u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x836e24: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x836e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x836e28: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x836e28u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x836e2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x836e2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x836e30: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x836e30u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x836e34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x836e34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x836e38: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x836E38u;
    {
        const bool branch_taken_0x836e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836E38u;
        // 0x836e3c: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x836e38) {
            ctx->pc = 0x836E98u;
            goto label_836e98;
        }
    }
    ctx->pc = 0x836E40u;
label_836e40:
    // 0x836e40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x836e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x836e44: 0x1522000b  bne         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x836E44u;
    {
        const bool branch_taken_0x836e44 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x836E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836E44u;
        // 0x836e48: 0x24a20010  addiu       $v0, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836e44) {
            ctx->pc = 0x836E74u;
            goto label_836e74;
        }
    }
    ctx->pc = 0x836E4Cu;
    // 0x836e4c: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x836e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x836e50: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x836e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x836e54: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x836e54u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x836e58: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x836e58u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x836e5c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x836e5cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x836e60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x836e60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x836e64: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x836e64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x836e68: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x836e68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x836e6c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x836E6Cu;
    {
        const bool branch_taken_0x836e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836E6Cu;
        // 0x836e70: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x836e6c) {
            ctx->pc = 0x836E98u;
            goto label_836e98;
        }
    }
    ctx->pc = 0x836E74u;
label_836e74:
    // 0x836e74: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x836e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x836e78: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x836e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x836e7c: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x836e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x836e80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x836e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x836e84: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x836e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x836e88: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x836e88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x836e8c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x836e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x836e90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x836e90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x836e94: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x836e94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_836e98:
    // 0x836e98: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x836e98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x836e9c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x836e9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x836ea0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x836ea0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x836ea4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x836ea4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x836ea8: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x836ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
label_836eac:
    // 0x836eac: 0x3e00008  jr          $ra
    ctx->pc = 0x836EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836EACu;
        // 0x836eb0: 0x8d020008  lw          $v0, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836EB4u;
    // 0x836eb4: 0x0  nop
    ctx->pc = 0x836eb4u;
    // NOP
    // 0x836eb8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x836eb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836ebc: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x836ebcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x836ec0: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x836ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x836ec4: 0xe24021  addu        $t0, $a3, $v0
    ctx->pc = 0x836ec4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x836ec8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x836ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x836ecc: 0x50430017  beql        $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x836ECCu;
    {
        const bool branch_taken_0x836ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x836ecc) {
            ctx->pc = 0x836ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836ECCu;
            // 0x836ed0: 0x94e40004  lhu         $a0, 0x4($a3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836F2Cu;
            goto label_836f2c;
        }
    }
    ctx->pc = 0x836ED4u;
    // 0x836ed4: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x836ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x836ed8: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x836ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x836edc: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x836EDCu;
    {
        const bool branch_taken_0x836edc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x836edc) {
            ctx->pc = 0x836EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836EDCu;
            // 0x836ee0: 0xad000004  sw          $zero, 0x4($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836EE4u;
            goto label_836ee4;
        }
    }
    ctx->pc = 0x836EE4u;
label_836ee4:
    // 0x836ee4: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x836ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x836ee8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x836ee8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x836eec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x836eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x836ef0: 0xc4415470  lwc1        $f1, 0x5470($v0)
    ctx->pc = 0x836ef0u;
    { uint32_t bits = FAST_READ32(0x945470u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x836ef4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x836ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x836ef8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x836ef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x836efc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x836efcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x836f00: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x836f00u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x836f04: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x836f04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x836f08: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x836f08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x836f0c: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x836f0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x836f10: 0x94e40006  lhu         $a0, 0x6($a3)
    ctx->pc = 0x836f10u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x836f14: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x836f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x836f18: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x836f18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x836f1c: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x836f1cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x836f20: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x836f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x836f24: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x836f24u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x836f28: 0x94e40004  lhu         $a0, 0x4($a3)
    ctx->pc = 0x836f28u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_836f2c:
    // 0x836f2c: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x836f2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x836f30: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x836f30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x836f34: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x836F34u;
    {
        const bool branch_taken_0x836f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x836f34) {
            ctx->pc = 0x836F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836F34u;
            // 0x836f38: 0x94e20006  lhu         $v0, 0x6($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836F48u;
            goto label_836f48;
        }
    }
    ctx->pc = 0x836F3Cu;
    // 0x836f3c: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x836f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x836f40: 0xa4e20004  sh          $v0, 0x4($a3)
    ctx->pc = 0x836f40u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x836f44: 0x94e20006  lhu         $v0, 0x6($a3)
    ctx->pc = 0x836f44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
label_836f48:
    // 0x836f48: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x836f48u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x836f4c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x836f4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x836f50: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x836F50u;
    {
        const bool branch_taken_0x836f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836f50) {
            ctx->pc = 0x836F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836F50u;
            // 0x836f54: 0xa4e00006  sh          $zero, 0x6($a3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x836F58u;
            goto label_836f58;
        }
    }
    ctx->pc = 0x836F58u;
label_836f58:
    // 0x836f58: 0x94e20004  lhu         $v0, 0x4($a3)
    ctx->pc = 0x836f58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x836f5c: 0x24e6000c  addiu       $a2, $a3, 0xC
    ctx->pc = 0x836f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x836f60: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x836f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x836f64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x836f64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x836f68: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x836f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x836f6c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x836f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x836f70: 0x94e30006  lhu         $v1, 0x6($a3)
    ctx->pc = 0x836f70u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x836f74: 0x94e50004  lhu         $a1, 0x4($a3)
    ctx->pc = 0x836f74u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x836f78: 0x94e40006  lhu         $a0, 0x6($a3)
    ctx->pc = 0x836f78u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x836f7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x836f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x836f80: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x836f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x836f84: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x836f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x836f88: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x836f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x836f8c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x836f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x836f90: 0xa4e40006  sh          $a0, 0x6($a3)
    ctx->pc = 0x836f90u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x836f94: 0x3e00008  jr          $ra
    ctx->pc = 0x836F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836F94u;
        // 0x836f98: 0xa4e50004  sh          $a1, 0x4($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836F9Cu;
    // 0x836f9c: 0x0  nop
    ctx->pc = 0x836f9cu;
    // NOP
    // 0x836fa0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x836fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x836fa4: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x836FA4u;
    {
        const bool branch_taken_0x836fa4 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x836fa4) {
            ctx->pc = 0x836FBCu;
            goto label_836fbc;
        }
    }
    ctx->pc = 0x836FACu;
    // 0x836fac: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x836facu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x836fb0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x836fb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x836fb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x836FB4u;
    {
        const bool branch_taken_0x836fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836FB4u;
        // 0x836fb8: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836fb4) {
            ctx->pc = 0x836FC4u;
            goto label_836fc4;
        }
    }
    ctx->pc = 0x836FBCu;
label_836fbc:
    // 0x836fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x836FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836FBCu;
        // 0x836fc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836FC4u;
label_836fc4:
    // 0x836fc4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x836fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x836fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x836FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836FC8u;
        // 0x836fcc: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836FD0u;
    // 0x836fd0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x836fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836fd4: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x836fd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x836fd8: 0x24a6000c  addiu       $a2, $a1, 0xC
    ctx->pc = 0x836fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x836fdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x836fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x836fe0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x836fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x836fe4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x836fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x836fe8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x836fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x836fec: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x836fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x836ff0: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x836FF0u;
    {
        const bool branch_taken_0x836ff0 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x836ff0) {
            ctx->pc = 0x837020u;
            goto label_837020;
        }
    }
    ctx->pc = 0x836FF8u;
    // 0x836ff8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x836ff8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x836ffc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x836ffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x837000: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x837000u;
    {
        const bool branch_taken_0x837000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x837004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837000u;
        // 0x837004: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837000) {
            ctx->pc = 0x837020u;
            goto label_837020;
        }
    }
    ctx->pc = 0x837008u;
    // 0x837008: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x837008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x83700c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83700cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x837010: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x837010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x837014: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x837014u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x837018: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x837018u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x83701c: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x83701cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
label_837020:
    // 0x837020: 0x3e00008  jr          $ra
    ctx->pc = 0x837020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837020u;
        // 0x837024: 0x8ca2000c  lw          $v0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837028u;
    // 0x837028: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x837028u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83702c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x83702cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x837030: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x837030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x837034: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x837034u;
    {
        const bool branch_taken_0x837034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837034u;
        // 0x837038: 0x8c850004  lw          $a1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837034) {
            ctx->pc = 0x837064u;
            goto label_837064;
        }
    }
    ctx->pc = 0x83703Cu;
    // 0x83703c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x83703cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x837040: 0x2466ffff  addiu       $a2, $v1, -0x1
    ctx->pc = 0x837040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x837044: 0x0  nop
    ctx->pc = 0x837044u;
    // NOP
label_837048:
    // 0x837048: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x837048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83704c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x83704cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x837050: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x837050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x837054: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x837054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x837058: 0x0  nop
    ctx->pc = 0x837058u;
    // NOP
    // 0x83705c: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83705Cu;
    {
        const bool branch_taken_0x83705c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x837060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83705Cu;
        // 0x837060: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83705c) {
            ctx->pc = 0x837048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837048;
        }
    }
    ctx->pc = 0x837064u;
label_837064:
    // 0x837064: 0x3e00008  jr          $ra
    ctx->pc = 0x837064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837064u;
        // 0x837068: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83706Cu;
    // 0x83706c: 0x0  nop
    ctx->pc = 0x83706cu;
    // NOP
    // 0x837070: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x837070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x837074: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x837074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x837078: 0x45182a  slt         $v1, $v0, $a1
    ctx->pc = 0x837078u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x83707c: 0x3e00008  jr          $ra
    ctx->pc = 0x83707Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83707Cu;
        // 0x837080: 0xa3100a  movz        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83707Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837084u;
    // 0x837084: 0x0  nop
    ctx->pc = 0x837084u;
    // NOP
    // 0x837088: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x837088u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83708c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x83708cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x837090: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x837090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x837094: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x837094u;
    {
        const bool branch_taken_0x837094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837094u;
        // 0x837098: 0x8c850004  lw          $a1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837094) {
            ctx->pc = 0x8370C4u;
            goto label_8370c4;
        }
    }
    ctx->pc = 0x83709Cu;
    // 0x83709c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x83709cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x8370a0: 0x2466ffff  addiu       $a2, $v1, -0x1
    ctx->pc = 0x8370a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8370a4: 0x0  nop
    ctx->pc = 0x8370a4u;
    // NOP
label_8370a8:
    // 0x8370a8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x8370a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8370ac: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x8370acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x8370b0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x8370b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x8370b4: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x8370b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8370b8: 0x0  nop
    ctx->pc = 0x8370b8u;
    // NOP
    // 0x8370bc: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8370BCu;
    {
        const bool branch_taken_0x8370bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x8370C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8370BCu;
        // 0x8370c0: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8370bc) {
            ctx->pc = 0x8370A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8370a8;
        }
    }
    ctx->pc = 0x8370C4u;
label_8370c4:
    // 0x8370c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8370C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8370C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8370C4u;
        // 0x8370c8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8370C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8370CCu;
    // 0x8370cc: 0x0  nop
    ctx->pc = 0x8370ccu;
    // NOP
    // 0x8370d0: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x8370d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8370d4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8370d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8370d8: 0xa2182a  slt         $v1, $a1, $v0
    ctx->pc = 0x8370d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8370dc: 0x3e00008  jr          $ra
    ctx->pc = 0x8370DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8370E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8370DCu;
        // 0x8370e0: 0xa3100a  movz        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8370DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8370E4u;
    // 0x8370e4: 0x0  nop
    ctx->pc = 0x8370e4u;
    // NOP
    // 0x8370e8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x8370e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8370ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8370ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8370f0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x8370f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8370f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x8370f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x8370f8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x8370f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8370fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8370FCu;
    {
        const bool branch_taken_0x8370fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8370FCu;
        // 0x837100: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8370fc) {
            ctx->pc = 0x837120u;
            goto label_837120;
        }
    }
    ctx->pc = 0x837104u;
    // 0x837104: 0x2483000c  addiu       $v1, $a0, 0xC
    ctx->pc = 0x837104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_837108:
    // 0x837108: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x837108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x83710c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x83710cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x837110: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x837110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x837114: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x837114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x837118: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x837118u;
    {
        const bool branch_taken_0x837118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837118u;
        // 0x83711c: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x837118) {
            ctx->pc = 0x837108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837108;
        }
    }
    ctx->pc = 0x837120u;
label_837120:
    // 0x837120: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x837120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x837124: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x837124u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x837128: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x837128u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x83712c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x83712cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x837130: 0x3e00008  jr          $ra
    ctx->pc = 0x837130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837138u;
    // 0x837138: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x837138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x83713c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x83713cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x837140: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x837140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x837144: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x837144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x837148: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x837148u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x83714c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x83714cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x837150: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x837150u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x837154: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x837154u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x837158: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x837158u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x83715c: 0x3e00008  jr          $ra
    ctx->pc = 0x83715Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83715Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837164u;
    // 0x837164: 0x0  nop
    ctx->pc = 0x837164u;
    // NOP
    // 0x837168: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x837168u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83716c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x83716cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x837170: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x837170u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x837174: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x837174u;
    {
        const bool branch_taken_0x837174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837174u;
        // 0x837178: 0x8c850004  lw          $a1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837174) {
            ctx->pc = 0x8371A4u;
            goto label_8371a4;
        }
    }
    ctx->pc = 0x83717Cu;
    // 0x83717c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x83717cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x837180: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x837180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x837184: 0x0  nop
    ctx->pc = 0x837184u;
    // NOP
label_837188:
    // 0x837188: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x837188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83718c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x83718cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x837190: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x837190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x837194: 0x0  nop
    ctx->pc = 0x837194u;
    // NOP
    // 0x837198: 0x0  nop
    ctx->pc = 0x837198u;
    // NOP
    // 0x83719c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83719Cu;
    {
        const bool branch_taken_0x83719c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8371A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83719Cu;
        // 0x8371a0: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83719c) {
            ctx->pc = 0x837188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837188;
        }
    }
    ctx->pc = 0x8371A4u;
label_8371a4:
    // 0x8371a4: 0x3e00008  jr          $ra
    ctx->pc = 0x8371A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8371A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8371A4u;
        // 0x8371a8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8371A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8371ACu;
    // 0x8371ac: 0x0  nop
    ctx->pc = 0x8371acu;
    // NOP
    // 0x8371b0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8371b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8371b4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8371b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8371b8: 0x3e00008  jr          $ra
    ctx->pc = 0x8371B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8371BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8371B8u;
        // 0x8371bc: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8371B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8371C0u;
    // 0x8371c0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8371c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8371c4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8371c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8371c8: 0x3e00008  jr          $ra
    ctx->pc = 0x8371C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8371CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8371C8u;
        // 0x8371cc: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8371C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8371D0u;
    // 0x8371d0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8371d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8371d4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8371d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8371d8: 0x3e00008  jr          $ra
    ctx->pc = 0x8371D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8371DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8371D8u;
        // 0x8371dc: 0x431018  mult        $v0, $v0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8371D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8371E0u;
    // 0x8371e0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x8371e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8371e4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x8371e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x8371e8: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x8371E8u;
    {
        const bool branch_taken_0x8371e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x8371e8) {
            ctx->pc = 0x8371ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8371E8u;
            // 0x8371ec: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8371F8u;
            goto label_8371f8;
        }
    }
    ctx->pc = 0x8371F0u;
    // 0x8371f0: 0x3e00008  jr          $ra
    ctx->pc = 0x8371F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8371F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8371F0u;
        // 0x8371f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8371F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8371F8u;
label_8371f8:
    // 0x8371f8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8371F8u;
    {
        const bool branch_taken_0x8371f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8371f8) {
            ctx->pc = 0x8371FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8371F8u;
            // 0x8371fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x837200u;
            goto label_837200;
        }
    }
    ctx->pc = 0x837200u;
label_837200:
    // 0x837200: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x837200u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x837204: 0x1012  mflo        $v0
    ctx->pc = 0x837204u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x837208: 0x3e00008  jr          $ra
    ctx->pc = 0x837208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837210u;
    // 0x837210: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x837210u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837214: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x837214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x837218: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x837218u;
    {
        const bool branch_taken_0x837218 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x837218) {
            ctx->pc = 0x83721Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837218u;
            // 0x83721c: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837228u;
            goto label_837228;
        }
    }
    ctx->pc = 0x837220u;
    // 0x837220: 0x3e00008  jr          $ra
    ctx->pc = 0x837220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837220u;
        // 0x837224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837228u;
label_837228:
    // 0x837228: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x837228u;
    {
        const bool branch_taken_0x837228 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x837228) {
            ctx->pc = 0x83722Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837228u;
            // 0x83722c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x837230u;
            goto label_837230;
        }
    }
    ctx->pc = 0x837230u;
label_837230:
    // 0x837230: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x837230u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x837234: 0x1010  mfhi        $v0
    ctx->pc = 0x837234u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x837238: 0x3e00008  jr          $ra
    ctx->pc = 0x837238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837240u;
    // 0x837240: 0x3e00008  jr          $ra
    ctx->pc = 0x837240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837248u;
}
