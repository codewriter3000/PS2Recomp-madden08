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

// Function: FUN_00508e68
// Address: 0x508e68 - 0x5090e0
void FUN_00508e68_0x508e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00508e68_0x508e68");
#endif

    switch (ctx->pc) {
        case 0x508e8cu: goto label_508e8c;
        case 0x508efcu: goto label_508efc;
        case 0x508f28u: goto label_508f28;
        case 0x508f38u: goto label_508f38;
        case 0x508f58u: goto label_508f58;
        case 0x50906cu: goto label_50906c;
        case 0x5090a8u: goto label_5090a8;
        default: break;
    }

    ctx->pc = 0x508e68u;

    // 0x508e68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x508e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x508e6c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x508e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x508e70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x508e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x508e74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x508e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508e78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x508e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x508e7c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x508e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x508e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x508e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x508e84: 0xc14df66  jal         func_537D98
    ctx->pc = 0x508E84u;
    SET_GPR_U32(ctx, 31, 0x508E8Cu);
    ctx->pc = 0x508E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508E84u;
    // 0x508e88: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x508E84u, 0x508E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508E8Cu;
label_508e8c:
    // 0x508e8c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x508e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508e90: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x508e90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x508e94: 0x460007b  bltz        $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x508E94u;
    {
        const bool branch_taken_0x508e94 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x508E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508E94u;
        // 0x508e98: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x508e94) {
            ctx->pc = 0x509084u;
            goto label_509084;
        }
    }
    ctx->pc = 0x508E9Cu;
    // 0x508e9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x508E9Cu;
    {
        const bool branch_taken_0x508e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508E9Cu;
        // 0x508ea0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508e9c) {
            ctx->pc = 0x508EB4u;
            goto label_508eb4;
        }
    }
    ctx->pc = 0x508EA4u;
    // 0x508ea4: 0x10620073  beq         $v1, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x508EA4u;
    {
        const bool branch_taken_0x508ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x508EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508EA4u;
        // 0x508ea8: 0x2413004c  addiu       $s3, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508ea4) {
            ctx->pc = 0x509074u;
            goto label_509074;
        }
    }
    ctx->pc = 0x508EACu;
    // 0x508eac: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x508EACu;
    {
        const bool branch_taken_0x508eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508EACu;
        // 0x508eb0: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508eac) {
            ctx->pc = 0x50908Cu;
            goto label_50908c;
        }
    }
    ctx->pc = 0x508EB4u;
label_508eb4:
    // 0x508eb4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x508EB4u;
    {
        const bool branch_taken_0x508eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x508EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508EB4u;
        // 0x508eb8: 0x24130074  addiu       $s3, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508eb4) {
            ctx->pc = 0x508EF4u;
            goto label_508ef4;
        }
    }
    ctx->pc = 0x508EBCu;
    // 0x508ebc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x508ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x508ec0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x508EC0u;
    {
        const bool branch_taken_0x508ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x508EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508EC0u;
        // 0x508ec4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508ec0) {
            ctx->pc = 0x508EF4u;
            goto label_508ef4;
        }
    }
    ctx->pc = 0x508EC8u;
    // 0x508ec8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x508EC8u;
    {
        const bool branch_taken_0x508ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x508ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508EC8u;
        // 0x508ecc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508ec8) {
            ctx->pc = 0x508EF4u;
            goto label_508ef4;
        }
    }
    ctx->pc = 0x508ED0u;
    // 0x508ed0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x508ED0u;
    {
        const bool branch_taken_0x508ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x508ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508ED0u;
        // 0x508ed4: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508ed0) {
            ctx->pc = 0x508EF4u;
            goto label_508ef4;
        }
    }
    ctx->pc = 0x508ED8u;
    // 0x508ed8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x508ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x508edc: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x508edcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x508ee0: 0x50850039  beql        $a0, $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x508EE0u;
    {
        const bool branch_taken_0x508ee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x508ee0) {
            ctx->pc = 0x508EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508EE0u;
            // 0x508ee4: 0x8e430160  lw          $v1, 0x160($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508FC8u;
            goto label_508fc8;
        }
    }
    ctx->pc = 0x508EE8u;
    // 0x508ee8: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x508ee8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x508eec: 0x1065002e  beq         $v1, $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x508EECu;
    {
        const bool branch_taken_0x508eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x508eec) {
            ctx->pc = 0x508FA8u;
            goto label_508fa8;
        }
    }
    ctx->pc = 0x508EF4u;
label_508ef4:
    // 0x508ef4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x508EF4u;
    SET_GPR_U32(ctx, 31, 0x508EFCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x508EF4u, 0x508EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508EFCu;
label_508efc:
    // 0x508efc: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x508EFCu;
    {
        const bool branch_taken_0x508efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x508efc) {
            ctx->pc = 0x508F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508EFCu;
            // 0x508f00: 0x8e4201c8  lw          $v0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508F88u;
            goto label_508f88;
        }
    }
    ctx->pc = 0x508F04u;
    // 0x508f04: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x508f04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x508f08: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x508F08u;
    {
        const bool branch_taken_0x508f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x508f08) {
            ctx->pc = 0x508F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508F08u;
            // 0x508f0c: 0x8e4201c8  lw          $v0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508F88u;
            goto label_508f88;
        }
    }
    ctx->pc = 0x508F10u;
    // 0x508f10: 0x92430b30  lbu         $v1, 0xB30($s2)
    ctx->pc = 0x508f10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x508f14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x508f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x508f18: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x508F18u;
    {
        const bool branch_taken_0x508f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x508F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508F18u;
        // 0x508f1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508f18) {
            ctx->pc = 0x508F30u;
            goto label_508f30;
        }
    }
    ctx->pc = 0x508F20u;
    // 0x508f20: 0xc14238e  jal         func_508E38
    ctx->pc = 0x508F20u;
    SET_GPR_U32(ctx, 31, 0x508F28u);
    ctx->pc = 0x508F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508F20u;
    // 0x508f24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x508E38u, 0x508F20u, 0x508F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508F28u;
label_508f28:
    // 0x508f28: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x508F28u;
    {
        const bool branch_taken_0x508f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x508f28) {
            ctx->pc = 0x508F50u;
            goto label_508f50;
        }
    }
    ctx->pc = 0x508F30u;
label_508f30:
    // 0x508f30: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x508F30u;
    SET_GPR_U32(ctx, 31, 0x508F38u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x508F30u, 0x508F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508F38u;
label_508f38:
    // 0x508f38: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x508f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508f3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x508f3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x508f40: 0x0  nop
    ctx->pc = 0x508f40u;
    // NOP
    // 0x508f44: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x508F44u;
    {
        const bool branch_taken_0x508f44 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x508F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508F44u;
        // 0x508f48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508f44) {
            ctx->pc = 0x508F50u;
            goto label_508f50;
        }
    }
    ctx->pc = 0x508F4Cu;
    // 0x508f4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x508f4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_508f50:
    // 0x508f50: 0xc16d9c8  jal         func_5B6720
    ctx->pc = 0x508F50u;
    SET_GPR_U32(ctx, 31, 0x508F58u);
    ctx->pc = 0x508F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508F50u;
    // 0x508f54: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6720u, 0x508F50u, 0x508F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508F58u;
label_508f58:
    // 0x508f58: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x508F58u;
    {
        const bool branch_taken_0x508f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x508f58) {
            ctx->pc = 0x508F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508F58u;
            // 0x508f5c: 0x2e310001  sltiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x508FF0u;
            goto label_508ff0;
        }
    }
    ctx->pc = 0x508F60u;
    // 0x508f60: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x508f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x508f64: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x508f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x508f68: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x508f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x508f6c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x508f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x508f70: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x508f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x508f74: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x508f74u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x508f78: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x508F78u;
    {
        const bool branch_taken_0x508f78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x508f78) {
            ctx->pc = 0x508FF0u;
            goto label_508ff0;
        }
    }
    ctx->pc = 0x508F80u;
    // 0x508f80: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x508F80u;
    {
        const bool branch_taken_0x508f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508F80u;
        // 0x508f84: 0x2e310001  sltiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x508f80) {
            ctx->pc = 0x508FF0u;
            goto label_508ff0;
        }
    }
    ctx->pc = 0x508F88u;
label_508f88:
    // 0x508f88: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x508f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x508f8c: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x508f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x508f90: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x508f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x508f94: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x508f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x508f98: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x508f98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x508f9c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x508f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x508fa0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x508FA0u;
    {
        const bool branch_taken_0x508fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508FA0u;
        // 0x508fa4: 0xa2882a  slt         $s1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x508fa0) {
            ctx->pc = 0x508FF0u;
            goto label_508ff0;
        }
    }
    ctx->pc = 0x508FA8u;
label_508fa8:
    // 0x508fa8: 0x54830003  bnel        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x508FA8u;
    {
        const bool branch_taken_0x508fa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x508fa8) {
            ctx->pc = 0x508FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x508FA8u;
            // 0x508fac: 0x90430006  lbu         $v1, 0x6($v0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508FB8u;
            goto label_508fb8;
        }
    }
    ctx->pc = 0x508FB0u;
    // 0x508fb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x508FB0u;
    {
        const bool branch_taken_0x508fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508FB0u;
        // 0x508fb4: 0x8e430160  lw          $v1, 0x160($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508fb0) {
            ctx->pc = 0x508FC8u;
            goto label_508fc8;
        }
    }
    ctx->pc = 0x508FB8u;
label_508fb8:
    // 0x508fb8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x508fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x508fbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x508fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x508fc0: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x508fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x508fc4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x508fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_508fc8:
    // 0x508fc8: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x508fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    // 0x508fcc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x508fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x508fd0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x508fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x508fd4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x508fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x508fd8: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x508fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x508fdc: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x508fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x508fe0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x508fe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x508fe4: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x508fe4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x508fe8: 0xa4882a  slt         $s1, $a1, $a0
    ctx->pc = 0x508fe8u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x508fec: 0x2238826  xor         $s1, $s1, $v1
    ctx->pc = 0x508fecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 3));
label_508ff0:
    // 0x508ff0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x508FF0u;
    {
        const bool branch_taken_0x508ff0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x508FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508FF0u;
        // 0x508ff4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508ff0) {
            ctx->pc = 0x508FFCu;
            goto label_508ffc;
        }
    }
    ctx->pc = 0x508FF8u;
    // 0x508ff8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x508ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_508ffc:
    // 0x508ffc: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x508ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x509000: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x509000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x509004: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x509004u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x509008: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x509008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x50900c: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x50900cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x509010: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x509010u;
    {
        const bool branch_taken_0x509010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x509014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509010u;
        // 0x509014: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509010) {
            ctx->pc = 0x509058u;
            goto label_509058;
        }
    }
    ctx->pc = 0x509018u;
    // 0x509018: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x509018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x50901c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x50901cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x509020: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x509020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x509024: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x509024u;
    {
        const bool branch_taken_0x509024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x509028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509024u;
        // 0x509028: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509024) {
            ctx->pc = 0x509058u;
            goto label_509058;
        }
    }
    ctx->pc = 0x50902Cu;
    // 0x50902c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x50902cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x509030: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x509030u;
    {
        const bool branch_taken_0x509030 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x509030) {
            ctx->pc = 0x509034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x509030u;
            // 0x509034: 0x92030b2f  lbu         $v1, 0xB2F($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2863)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x509040u;
            goto label_509040;
        }
    }
    ctx->pc = 0x509038u;
    // 0x509038: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x509038u;
    {
        const bool branch_taken_0x509038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509038u;
        // 0x50903c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509038) {
            ctx->pc = 0x509058u;
            goto label_509058;
        }
    }
    ctx->pc = 0x509040u;
label_509040:
    // 0x509040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x509040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x509044: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x509044u;
    {
        const bool branch_taken_0x509044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x509048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509044u;
        // 0x509048: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509044) {
            ctx->pc = 0x509050u;
            goto label_509050;
        }
    }
    ctx->pc = 0x50904Cu;
    // 0x50904c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_509050:
    // 0x509050: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x509050u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x509054: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x509054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_509058:
    // 0x509058: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x509058u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x50905c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x50905cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509060: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x509060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509064: 0xc142438  jal         func_5090E0
    ctx->pc = 0x509064u;
    SET_GPR_U32(ctx, 31, 0x50906Cu);
    ctx->pc = 0x509068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509064u;
    // 0x509068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5090E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5090E0u, 0x509064u, 0x50906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50906Cu;
label_50906c:
    // 0x50906c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x50906Cu;
    {
        const bool branch_taken_0x50906c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50906Cu;
        // 0x509070: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50906c) {
            ctx->pc = 0x50908Cu;
            goto label_50908c;
        }
    }
    ctx->pc = 0x509074u;
label_509074:
    // 0x509074: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x509074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x509078: 0x24130022  addiu       $s3, $zero, 0x22
    ctx->pc = 0x509078u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x50907c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50907Cu;
    {
        const bool branch_taken_0x50907c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50907Cu;
        // 0x509080: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50907c) {
            ctx->pc = 0x509088u;
            goto label_509088;
        }
    }
    ctx->pc = 0x509084u;
label_509084:
    // 0x509084: 0x2413004c  addiu       $s3, $zero, 0x4C
    ctx->pc = 0x509084u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_509088:
    // 0x509088: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x509088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_50908c:
    // 0x50908c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x50908cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509090: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x509090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x509094: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x509094u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509098: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x509098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50909c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x50909cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5090a0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5090A0u;
    SET_GPR_U32(ctx, 31, 0x5090A8u);
    ctx->pc = 0x5090A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5090A0u;
    // 0x5090a4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5090A0u, 0x5090A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5090A8u;
label_5090a8:
    // 0x5090a8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5090a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5090ac: 0x2402efff  addiu       $v0, $zero, -0x1001
    ctx->pc = 0x5090acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x5090b0: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x5090b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x5090b4: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x5090b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x5090b8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5090b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5090bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5090bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5090c0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5090c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5090c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5090c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5090c8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x5090c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x5090cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5090ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5090d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5090d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5090d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5090d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5090d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5090D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5090DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5090D8u;
        // 0x5090dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5090D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5090E0u;
}
