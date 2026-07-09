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

// Function: sub_00567E30
// Address: 0x567e30 - 0x567fa0
void sub_00567E30_0x567e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00567E30_0x567e30");
#endif

    switch (ctx->pc) {
        case 0x567e60u: goto label_567e60;
        case 0x567e70u: goto label_567e70;
        case 0x567e9cu: goto label_567e9c;
        case 0x567ec4u: goto label_567ec4;
        case 0x567efcu: goto label_567efc;
        case 0x567f10u: goto label_567f10;
        case 0x567f3cu: goto label_567f3c;
        case 0x567f60u: goto label_567f60;
        case 0x567f74u: goto label_567f74;
        default: break;
    }

    ctx->pc = 0x567e30u;

    // 0x567e30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x567e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x567e34: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x567e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x567e38: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x567e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x567e3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x567e3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567e40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x567e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x567e44: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x567e44u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x567e48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x567e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x567e4c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x567e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x567e50: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x567e50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x567e54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x567e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x567e58: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x567E58u;
    SET_GPR_U32(ctx, 31, 0x567E60u);
    ctx->pc = 0x567E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567E58u;
    // 0x567e5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x567E58u, 0x567E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567E60u;
label_567e60:
    // 0x567e60: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x567e60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x567e64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x567e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567e68: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x567E68u;
    SET_GPR_U32(ctx, 31, 0x567E70u);
    ctx->pc = 0x567E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567E68u;
    // 0x567e6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x567E68u, 0x567E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567E70u;
label_567e70:
    // 0x567e70: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x567e70u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x567e74: 0x0  nop
    ctx->pc = 0x567e74u;
    // NOP
    // 0x567e78: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x567E78u;
    {
        const bool branch_taken_0x567e78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x567E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567E78u;
        // 0x567e7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567e78) {
            ctx->pc = 0x567EA4u;
            goto label_567ea4;
        }
    }
    ctx->pc = 0x567E80u;
    // 0x567e80: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x567e80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x567e84: 0x54620032  bnel        $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x567E84u;
    {
        const bool branch_taken_0x567e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x567e84) {
            ctx->pc = 0x567E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x567E84u;
            // 0x567e88: 0x92230008  lbu         $v1, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x567F50u;
            goto label_567f50;
        }
    }
    ctx->pc = 0x567E8Cu;
    // 0x567e8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x567e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567e90: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x567e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x567e94: 0xc148c42  jal         func_523108
    ctx->pc = 0x567E94u;
    SET_GPR_U32(ctx, 31, 0x567E9Cu);
    ctx->pc = 0x567E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567E94u;
    // 0x567e98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x567E94u, 0x567E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567E9Cu;
label_567e9c:
    // 0x567e9c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x567E9Cu;
    {
        const bool branch_taken_0x567e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567E9Cu;
        // 0x567ea0: 0x92230008  lbu         $v1, 0x8($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567e9c) {
            ctx->pc = 0x567F4Cu;
            goto label_567f4c;
        }
    }
    ctx->pc = 0x567EA4u;
label_567ea4:
    // 0x567ea4: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x567ea4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x567ea8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x567ea8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x567eac: 0x54520027  bnel        $v0, $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x567EACu;
    {
        const bool branch_taken_0x567eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x567eac) {
            ctx->pc = 0x567EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x567EACu;
            // 0x567eb0: 0x92230008  lbu         $v1, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x567F4Cu;
            goto label_567f4c;
        }
    }
    ctx->pc = 0x567EB4u;
    // 0x567eb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x567eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567eb8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x567eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x567ebc: 0xc148c42  jal         func_523108
    ctx->pc = 0x567EBCu;
    SET_GPR_U32(ctx, 31, 0x567EC4u);
    ctx->pc = 0x567EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567EBCu;
    // 0x567ec0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x567EBCu, 0x567EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567EC4u;
label_567ec4:
    // 0x567ec4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x567ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x567ec8: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x567ec8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x567ecc: 0x0  nop
    ctx->pc = 0x567eccu;
    // NOP
    // 0x567ed0: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x567ED0u;
    {
        const bool branch_taken_0x567ed0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x567ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567ED0u;
        // 0x567ed4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x567ed0) {
            ctx->pc = 0x567F10u;
            goto label_567f10;
        }
    }
    ctx->pc = 0x567ED8u;
    // 0x567ed8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x567ed8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x567edc: 0x0  nop
    ctx->pc = 0x567edcu;
    // NOP
    // 0x567ee0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x567EE0u;
    {
        const bool branch_taken_0x567ee0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x567EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567EE0u;
        // 0x567ee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567ee0) {
            ctx->pc = 0x567F04u;
            goto label_567f04;
        }
    }
    ctx->pc = 0x567EE8u;
    // 0x567ee8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x567ee8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x567eec: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x567eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x567ef0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x567ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567ef4: 0xc148c42  jal         func_523108
    ctx->pc = 0x567EF4u;
    SET_GPR_U32(ctx, 31, 0x567EFCu);
    ctx->pc = 0x567EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567EF4u;
    // 0x567ef8: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x567EF4u, 0x567EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567EFCu;
label_567efc:
    // 0x567efc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x567EFCu;
    {
        const bool branch_taken_0x567efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567EFCu;
        // 0x567f00: 0xc6200004  lwc1        $f0, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x567efc) {
            ctx->pc = 0x567F14u;
            goto label_567f14;
        }
    }
    ctx->pc = 0x567F04u;
label_567f04:
    // 0x567f04: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x567f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x567f08: 0xc148c42  jal         func_523108
    ctx->pc = 0x567F08u;
    SET_GPR_U32(ctx, 31, 0x567F10u);
    ctx->pc = 0x567F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567F08u;
    // 0x567f0c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x567F08u, 0x567F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567F10u;
label_567f10:
    // 0x567f10: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x567f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_567f14:
    // 0x567f14: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x567f14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x567f18: 0x0  nop
    ctx->pc = 0x567f18u;
    // NOP
    // 0x567f1c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x567f1cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x567f20: 0x0  nop
    ctx->pc = 0x567f20u;
    // NOP
    // 0x567f24: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x567F24u;
    {
        const bool branch_taken_0x567f24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x567F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567F24u;
        // 0x567f28: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x567f24) {
            ctx->pc = 0x567F44u;
            goto label_567f44;
        }
    }
    ctx->pc = 0x567F2Cu;
    // 0x567f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x567f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567f30: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x567f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x567f34: 0xc148c42  jal         func_523108
    ctx->pc = 0x567F34u;
    SET_GPR_U32(ctx, 31, 0x567F3Cu);
    ctx->pc = 0x567F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567F34u;
    // 0x567f38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x567F34u, 0x567F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567F3Cu;
label_567f3c:
    // 0x567f3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x567F3Cu;
    {
        const bool branch_taken_0x567f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567F3Cu;
        // 0x567f40: 0x92230008  lbu         $v1, 0x8($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567f3c) {
            ctx->pc = 0x567F4Cu;
            goto label_567f4c;
        }
    }
    ctx->pc = 0x567F44u;
label_567f44:
    // 0x567f44: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x567f44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567f48: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x567f48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_567f4c:
    // 0x567f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x567f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_567f50:
    // 0x567f50: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x567F50u;
    {
        const bool branch_taken_0x567f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x567F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567F50u;
        // 0x567f54: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567f50) {
            ctx->pc = 0x567F7Cu;
            goto label_567f7c;
        }
    }
    ctx->pc = 0x567F58u;
    // 0x567f58: 0xc15c6c8  jal         func_571B20
    ctx->pc = 0x567F58u;
    SET_GPR_U32(ctx, 31, 0x567F60u);
    ctx->pc = 0x567F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567F58u;
    // 0x567f5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B20u, 0x567F58u, 0x567F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567F60u;
label_567f60:
    // 0x567f60: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x567f60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x567f64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x567F64u;
    {
        const bool branch_taken_0x567f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567F64u;
        // 0x567f68: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567f64) {
            ctx->pc = 0x567F74u;
            goto label_567f74;
        }
    }
    ctx->pc = 0x567F6Cu;
    // 0x567f6c: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x567F6Cu;
    SET_GPR_U32(ctx, 31, 0x567F74u);
    ctx->pc = 0x567F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567F6Cu;
    // 0x567f70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x567F6Cu, 0x567F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567F74u;
label_567f74:
    // 0x567f74: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x567f74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x567f78: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x567f78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_567f7c:
    // 0x567f7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x567f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x567f80: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x567f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x567f84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x567f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x567f88: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x567f88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x567f8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x567f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x567f90: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x567f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x567f94: 0x3e00008  jr          $ra
    ctx->pc = 0x567F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x567F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567F94u;
        // 0x567f98: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x567F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x567F9Cu;
    // 0x567f9c: 0x0  nop
    ctx->pc = 0x567f9cu;
    // NOP
}
