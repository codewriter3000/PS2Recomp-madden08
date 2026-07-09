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

// Function: sub_00779BC0
// Address: 0x779bc0 - 0x779c98
void sub_00779BC0_0x779bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00779BC0_0x779bc0");
#endif

    switch (ctx->pc) {
        case 0x779c10u: goto label_779c10;
        case 0x779c30u: goto label_779c30;
        case 0x779c44u: goto label_779c44;
        case 0x779c4cu: goto label_779c4c;
        case 0x779c5cu: goto label_779c5c;
        case 0x779c64u: goto label_779c64;
        case 0x779c70u: goto label_779c70;
        default: break;
    }

    ctx->pc = 0x779bc0u;

    // 0x779bc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x779bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x779bc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x779bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x779bc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x779bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x779bcc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x779bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x779bd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x779bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x779bd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x779bd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779bd8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x779bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x779bdc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x779bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x779be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x779be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x779be4: 0x8e430710  lw          $v1, 0x710($s2)
    ctx->pc = 0x779be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1808)));
    // 0x779be8: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x779BE8u;
    {
        const bool branch_taken_0x779be8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x779BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779BE8u;
        // 0x779bec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779be8) {
            ctx->pc = 0x779C7Cu;
            goto label_779c7c;
        }
    }
    ctx->pc = 0x779BF0u;
    // 0x779bf0: 0x92420770  lbu         $v0, 0x770($s2)
    ctx->pc = 0x779bf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1904)));
    // 0x779bf4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x779BF4u;
    {
        const bool branch_taken_0x779bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x779BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779BF4u;
        // 0x779bf8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779bf4) {
            ctx->pc = 0x779C3Cu;
            goto label_779c3c;
        }
    }
    ctx->pc = 0x779BFCu;
    // 0x779bfc: 0x26510714  addiu       $s1, $s2, 0x714
    ctx->pc = 0x779bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1812));
    // 0x779c00: 0x24502af8  addiu       $s0, $v0, 0x2AF8
    ctx->pc = 0x779c00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 11000));
    // 0x779c04: 0x24130014  addiu       $s3, $zero, 0x14
    ctx->pc = 0x779c04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x779c08: 0x96060000  lhu         $a2, 0x0($s0)
    ctx->pc = 0x779c08u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x779c0c: 0x0  nop
    ctx->pc = 0x779c0cu;
    // NOP
label_779c10:
    // 0x779c10: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x779c10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x779c14: 0x96070002  lhu         $a3, 0x2($s0)
    ctx->pc = 0x779c14u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x779c18: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x779c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x779c1c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x779c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x779c20: 0x8e440768  lw          $a0, 0x768($s2)
    ctx->pc = 0x779c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1896)));
    // 0x779c24: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x779c24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x779c28: 0xc1de6c8  jal         func_779B20
    ctx->pc = 0x779C28u;
    SET_GPR_U32(ctx, 31, 0x779C30u);
    ctx->pc = 0x779C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779C28u;
    // 0x779c2c: 0x8e45076c  lw          $a1, 0x76C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779B20u, 0x779C28u, 0x779C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779C30u;
label_779c30:
    // 0x779c30: 0x663fff7  bgezl       $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x779C30u;
    {
        const bool branch_taken_0x779c30 = (GPR_S32(ctx, 19) >= 0);
        if (branch_taken_0x779c30) {
            ctx->pc = 0x779C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x779C30u;
            // 0x779c34: 0x96060000  lhu         $a2, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x779C10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_779c10;
        }
    }
    ctx->pc = 0x779C38u;
    // 0x779c38: 0xa2400770  sb          $zero, 0x770($s2)
    ctx->pc = 0x779c38u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1904), (uint8_t)GPR_U32(ctx, 0));
label_779c3c:
    // 0x779c3c: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x779C3Cu;
    SET_GPR_U32(ctx, 31, 0x779C44u);
    ctx->pc = 0x779C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779C3Cu;
    // 0x779c40: 0x8e440710  lw          $a0, 0x710($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x779C3Cu, 0x779C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779C44u;
label_779c44:
    // 0x779c44: 0xc1fdb48  jal         func_7F6D20
    ctx->pc = 0x779C44u;
    SET_GPR_U32(ctx, 31, 0x779C4Cu);
    ctx->pc = 0x779C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779C44u;
    // 0x779c48: 0x9444000c  lhu         $a0, 0xC($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D20u, 0x779C44u, 0x779C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779C4Cu;
label_779c4c:
    // 0x779c4c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x779C4Cu;
    {
        const bool branch_taken_0x779c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x779C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779C4Cu;
        // 0x779c50: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779c4c) {
            ctx->pc = 0x779C7Cu;
            goto label_779c7c;
        }
    }
    ctx->pc = 0x779C54u;
    // 0x779c54: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x779C54u;
    SET_GPR_U32(ctx, 31, 0x779C5Cu);
    ctx->pc = 0x779C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779C54u;
    // 0x779c58: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x779C54u, 0x779C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779C5Cu;
label_779c5c:
    // 0x779c5c: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x779C5Cu;
    SET_GPR_U32(ctx, 31, 0x779C64u);
    ctx->pc = 0x779C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779C5Cu;
    // 0x779c60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x779C5Cu, 0x779C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779C64u;
label_779c64:
    // 0x779c64: 0x8e450710  lw          $a1, 0x710($s2)
    ctx->pc = 0x779c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1808)));
    // 0x779c68: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x779C68u;
    SET_GPR_U32(ctx, 31, 0x779C70u);
    ctx->pc = 0x779C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779C68u;
    // 0x779c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x779C68u, 0x779C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779C70u;
label_779c70:
    // 0x779c70: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x779c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x779c74: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x779c74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x779c78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x779c78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_779c7c:
    // 0x779c7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x779c7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x779c80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x779c80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x779c84: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x779c84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x779c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x779c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x779c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x779C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779C8Cu;
        // 0x779c90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779C94u;
    // 0x779c94: 0x0  nop
    ctx->pc = 0x779c94u;
    // NOP
}
