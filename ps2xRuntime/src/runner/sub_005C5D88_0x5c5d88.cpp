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

// Function: sub_005C5D88
// Address: 0x5c5d88 - 0x5c5f10
void sub_005C5D88_0x5c5d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C5D88_0x5c5d88");
#endif

    switch (ctx->pc) {
        case 0x5c5db4u: goto label_5c5db4;
        case 0x5c5e00u: goto label_5c5e00;
        case 0x5c5e20u: goto label_5c5e20;
        case 0x5c5e34u: goto label_5c5e34;
        case 0x5c5e48u: goto label_5c5e48;
        case 0x5c5eb4u: goto label_5c5eb4;
        case 0x5c5eecu: goto label_5c5eec;
        default: break;
    }

    ctx->pc = 0x5c5d88u;

    // 0x5c5d88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5c5d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5c5d8c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5c5d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5c5d90: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5c5d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5c5d94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c5d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5d98: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5c5d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5c5d9c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5c5d9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5da0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5c5da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5c5da4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5c5da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5c5da8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5c5da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5c5dac: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C5DACu;
    SET_GPR_U32(ctx, 31, 0x5C5DB4u);
    ctx->pc = 0x5C5DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5DACu;
    // 0x5c5db0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C5DACu, 0x5C5DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5DB4u;
label_5c5db4:
    // 0x5c5db4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c5db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c5db8: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5c5db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c5dbc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c5dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c5dc0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c5dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c5dc4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5c5dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5c5dc8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5c5dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5c5dcc: 0x3c0140d8  lui         $at, 0x40D8
    ctx->pc = 0x5c5dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16600 << 16));
    // 0x5c5dd0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c5dd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c5dd4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5c5dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c5dd8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5c5dd8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5c5ddc: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5c5ddcu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5c5de0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5c5de0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c5de4: 0x0  nop
    ctx->pc = 0x5c5de4u;
    // NOP
    // 0x5c5de8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5C5DE8u;
    {
        const bool branch_taken_0x5c5de8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C5DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5DE8u;
        // 0x5c5dec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5de8) {
            ctx->pc = 0x5C5E08u;
            goto label_5c5e08;
        }
    }
    ctx->pc = 0x5C5DF0u;
    // 0x5c5df0: 0x26250bfc  addiu       $a1, $s1, 0xBFC
    ctx->pc = 0x5c5df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3068));
    // 0x5c5df4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x5c5df4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5c5df8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C5DF8u;
    SET_GPR_U32(ctx, 31, 0x5C5E00u);
    ctx->pc = 0x5C5DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5DF8u;
    // 0x5c5dfc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C5DF8u, 0x5C5E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5E00u;
label_5c5e00:
    // 0x5c5e00: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5c5e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5c5e04: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x5c5e04u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5c5e08:
    // 0x5c5e08: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5C5E08u;
    {
        const bool branch_taken_0x5c5e08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E08u;
        // 0x5c5e0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e08) {
            ctx->pc = 0x5C5EECu;
            goto label_5c5eec;
        }
    }
    ctx->pc = 0x5C5E10u;
    // 0x5c5e10: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x5c5e10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c5e14: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x5c5e14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c5e18: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x5c5e18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c5e1c: 0x0  nop
    ctx->pc = 0x5c5e1cu;
    // NOP
label_5c5e20:
    // 0x5c5e20: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c5e20u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c5e24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c5e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5e28: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5c5e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5e2c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5C5E2Cu;
    SET_GPR_U32(ctx, 31, 0x5C5E34u);
    ctx->pc = 0x5C5E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5E2Cu;
    // 0x5c5e30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5C5E2Cu, 0x5C5E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5E34u;
label_5c5e34:
    // 0x5c5e34: 0x10540006  beq         $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C5E34u;
    {
        const bool branch_taken_0x5c5e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x5C5E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E34u;
        // 0x5c5e38: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e34) {
            ctx->pc = 0x5C5E50u;
            goto label_5c5e50;
        }
    }
    ctx->pc = 0x5C5E3Cu;
    // 0x5c5e3c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c5e3cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c5e40: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C5E40u;
    SET_GPR_U32(ctx, 31, 0x5C5E48u);
    ctx->pc = 0x5C5E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5E40u;
    // 0x5c5e44: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C5E40u, 0x5C5E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5E48u;
label_5c5e48:
    // 0x5c5e48: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C5E48u;
    {
        const bool branch_taken_0x5c5e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5C5E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E48u;
        // 0x5c5e4c: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e48) {
            ctx->pc = 0x5C5E60u;
            goto label_5c5e60;
        }
    }
    ctx->pc = 0x5C5E50u;
label_5c5e50:
    // 0x5c5e50: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x5c5e50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c5e54: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x5c5e54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5c5e58: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5C5E58u;
    {
        const bool branch_taken_0x5c5e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C5E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E58u;
        // 0x5c5e5c: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e58) {
            ctx->pc = 0x5C5E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c5e20;
        }
    }
    ctx->pc = 0x5C5E60u;
label_5c5e60:
    // 0x5c5e60: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x5c5e60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c5e64: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x5c5e64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x5c5e68: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5C5E68u;
    {
        const bool branch_taken_0x5c5e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E68u;
        // 0x5c5e6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e68) {
            ctx->pc = 0x5C5EECu;
            goto label_5c5eec;
        }
    }
    ctx->pc = 0x5C5E70u;
    // 0x5c5e70: 0x12420016  beq         $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C5E70u;
    {
        const bool branch_taken_0x5c5e70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C5E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E70u;
        // 0x5c5e74: 0x2e420003  sltiu       $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e70) {
            ctx->pc = 0x5C5ECCu;
            goto label_5c5ecc;
        }
    }
    ctx->pc = 0x5C5E78u;
    // 0x5c5e78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C5E78u;
    {
        const bool branch_taken_0x5c5e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E78u;
        // 0x5c5e7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e78) {
            ctx->pc = 0x5C5E90u;
            goto label_5c5e90;
        }
    }
    ctx->pc = 0x5C5E80u;
    // 0x5c5e80: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C5E80u;
    {
        const bool branch_taken_0x5c5e80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C5E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E80u;
        // 0x5c5e84: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e80) {
            ctx->pc = 0x5C5EA4u;
            goto label_5c5ea4;
        }
    }
    ctx->pc = 0x5C5E88u;
    // 0x5c5e88: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5C5E88u;
    {
        const bool branch_taken_0x5c5e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E88u;
        // 0x5c5e8c: 0x8f8298f8  lw          $v0, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e88) {
            ctx->pc = 0x5C5ED4u;
            goto label_5c5ed4;
        }
    }
    ctx->pc = 0x5C5E90u;
label_5c5e90:
    // 0x5c5e90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5c5e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5c5e94: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C5E94u;
    {
        const bool branch_taken_0x5c5e94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C5E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E94u;
        // 0x5c5e98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e94) {
            ctx->pc = 0x5C5EACu;
            goto label_5c5eac;
        }
    }
    ctx->pc = 0x5C5E9Cu;
    // 0x5c5e9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5C5E9Cu;
    {
        const bool branch_taken_0x5c5e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5E9Cu;
        // 0x5c5ea0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5e9c) {
            ctx->pc = 0x5C5ED0u;
            goto label_5c5ed0;
        }
    }
    ctx->pc = 0x5C5EA4u;
label_5c5ea4:
    // 0x5c5ea4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5C5EA4u;
    {
        const bool branch_taken_0x5c5ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5EA4u;
        // 0x5c5ea8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5ea4) {
            ctx->pc = 0x5C5ED0u;
            goto label_5c5ed0;
        }
    }
    ctx->pc = 0x5C5EACu;
label_5c5eac:
    // 0x5c5eac: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C5EACu;
    SET_GPR_U32(ctx, 31, 0x5C5EB4u);
    ctx->pc = 0x5C5EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5EACu;
    // 0x5c5eb0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C5EACu, 0x5C5EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5EB4u;
label_5c5eb4:
    // 0x5c5eb4: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x5c5eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x5c5eb8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5c5eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5c5ebc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5c5ebcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5c5ec0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5c5ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c5ec4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C5EC4u;
    {
        const bool branch_taken_0x5c5ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5EC4u;
        // 0x5c5ec8: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5ec4) {
            ctx->pc = 0x5C5ED0u;
            goto label_5c5ed0;
        }
    }
    ctx->pc = 0x5C5ECCu;
label_5c5ecc:
    // 0x5c5ecc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5c5eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5c5ed0:
    // 0x5c5ed0: 0x8f8298f8  lw          $v0, -0x6708($gp)
    ctx->pc = 0x5c5ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
label_5c5ed4:
    // 0x5c5ed4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c5ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5ed8: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x5c5ed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c5edc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5c5edcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c5ee0: 0x244500c8  addiu       $a1, $v0, 0xC8
    ctx->pc = 0x5c5ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x5c5ee4: 0xc17128e  jal         func_5C4A38
    ctx->pc = 0x5C5EE4u;
    SET_GPR_U32(ctx, 31, 0x5C5EECu);
    ctx->pc = 0x5C5EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5EE4u;
    // 0x5c5ee8: 0xa44300fa  sh          $v1, 0xFA($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 250), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C4A38u, 0x5C5EE4u, 0x5C5EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5EECu;
label_5c5eec:
    // 0x5c5eec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5c5eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c5ef0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5c5ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c5ef4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5c5ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c5ef8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5c5ef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c5efc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5c5efcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c5f00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5c5f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c5f04: 0x3e00008  jr          $ra
    ctx->pc = 0x5C5F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C5F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5F04u;
        // 0x5c5f08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C5F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C5F0Cu;
    // 0x5c5f0c: 0x0  nop
    ctx->pc = 0x5c5f0cu;
    // NOP
}
