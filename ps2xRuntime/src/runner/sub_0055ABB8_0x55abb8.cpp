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

// Function: sub_0055ABB8
// Address: 0x55abb8 - 0x55acb0
void sub_0055ABB8_0x55abb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055ABB8_0x55abb8");
#endif

    switch (ctx->pc) {
        case 0x55abd8u: goto label_55abd8;
        case 0x55abf8u: goto label_55abf8;
        case 0x55ac44u: goto label_55ac44;
        case 0x55ac54u: goto label_55ac54;
        case 0x55ac74u: goto label_55ac74;
        case 0x55ac8cu: goto label_55ac8c;
        default: break;
    }

    ctx->pc = 0x55abb8u;

    // 0x55abb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x55abb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x55abbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x55abbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x55abc0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x55abc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x55abc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x55abc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x55abc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x55abc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x55abcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55abccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55abd0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55ABD0u;
    SET_GPR_U32(ctx, 31, 0x55ABD8u);
    ctx->pc = 0x55ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ABD0u;
    // 0x55abd4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55ABD0u, 0x55ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ABD8u;
label_55abd8:
    // 0x55abd8: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x55abd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55abdc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x55abdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55abe0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x55abe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x55abe4: 0x90820118  lbu         $v0, 0x118($a0)
    ctx->pc = 0x55abe4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 280)));
    // 0x55abe8: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x55ABE8u;
    {
        const bool branch_taken_0x55abe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x55abe8) {
            ctx->pc = 0x55ABFCu;
            goto label_55abfc;
        }
    }
    ctx->pc = 0x55ABF0u;
    // 0x55abf0: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x55ABF0u;
    SET_GPR_U32(ctx, 31, 0x55ABF8u);
    ctx->pc = 0x55ABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ABF0u;
    // 0x55abf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x55ABF0u, 0x55ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ABF8u;
label_55abf8:
    // 0x55abf8: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x55abf8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_55abfc:
    // 0x55abfc: 0x12400023  beqz        $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x55ABFCu;
    {
        const bool branch_taken_0x55abfc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ABFCu;
        // 0x55ac00: 0x8f828fe0  lw          $v0, -0x7020($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55abfc) {
            ctx->pc = 0x55AC8Cu;
            goto label_55ac8c;
        }
    }
    ctx->pc = 0x55AC04u;
    // 0x55ac04: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x55ac04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x55ac08: 0x8f868fd8  lw          $a2, -0x7028($gp)
    ctx->pc = 0x55ac08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55ac0c: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x55ac0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x55ac10: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x55ac10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x55ac14: 0x8cc30104  lw          $v1, 0x104($a2)
    ctx->pc = 0x55ac14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
    // 0x55ac18: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x55ac18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x55ac1c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x55ac1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55ac20: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x55ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x55ac24: 0x10450019  beq         $v0, $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x55AC24u;
    {
        const bool branch_taken_0x55ac24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x55AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AC24u;
        // 0x55ac28: 0x2611006c  addiu       $s1, $s0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ac24) {
            ctx->pc = 0x55AC8Cu;
            goto label_55ac8c;
        }
    }
    ctx->pc = 0x55AC2Cu;
    // 0x55ac2c: 0x8cc3010c  lw          $v1, 0x10C($a2)
    ctx->pc = 0x55ac2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 268)));
    // 0x55ac30: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x55ac30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x55ac34: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x55AC34u;
    {
        const bool branch_taken_0x55ac34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AC34u;
        // 0x55ac38: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ac34) {
            ctx->pc = 0x55AC90u;
            goto label_55ac90;
        }
    }
    ctx->pc = 0x55AC3Cu;
    // 0x55ac3c: 0xc1568c4  jal         func_55A310
    ctx->pc = 0x55AC3Cu;
    SET_GPR_U32(ctx, 31, 0x55AC44u);
    ctx->pc = 0x55A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A310u, 0x55AC3Cu, 0x55AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AC44u;
label_55ac44:
    // 0x55ac44: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x55AC44u;
    {
        const bool branch_taken_0x55ac44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AC44u;
        // 0x55ac48: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ac44) {
            ctx->pc = 0x55AC90u;
            goto label_55ac90;
        }
    }
    ctx->pc = 0x55AC4Cu;
    // 0x55ac4c: 0xc156884  jal         func_55A210
    ctx->pc = 0x55AC4Cu;
    SET_GPR_U32(ctx, 31, 0x55AC54u);
    ctx->pc = 0x55A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A210u, 0x55AC4Cu, 0x55AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AC54u;
label_55ac54:
    // 0x55ac54: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55AC54u;
    {
        const bool branch_taken_0x55ac54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AC54u;
        // 0x55ac58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ac54) {
            ctx->pc = 0x55AC8Cu;
            goto label_55ac8c;
        }
    }
    ctx->pc = 0x55AC5Cu;
    // 0x55ac5c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55AC5Cu;
    {
        const bool branch_taken_0x55ac5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x55AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AC5Cu;
        // 0x55ac60: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ac5c) {
            ctx->pc = 0x55AC6Cu;
            goto label_55ac6c;
        }
    }
    ctx->pc = 0x55AC64u;
    // 0x55ac64: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x55AC64u;
    {
        const bool branch_taken_0x55ac64 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x55AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AC64u;
        // 0x55ac68: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ac64) {
            ctx->pc = 0x55AC90u;
            goto label_55ac90;
        }
    }
    ctx->pc = 0x55AC6Cu;
label_55ac6c:
    // 0x55ac6c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x55AC6Cu;
    SET_GPR_U32(ctx, 31, 0x55AC74u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x55AC6Cu, 0x55AC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AC74u;
label_55ac74:
    // 0x55ac74: 0x9605006c  lhu         $a1, 0x6C($s0)
    ctx->pc = 0x55ac74u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x55ac78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55ac78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ac7c: 0x96260004  lhu         $a2, 0x4($s1)
    ctx->pc = 0x55ac7cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x55ac80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x55ac80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ac84: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x55AC84u;
    SET_GPR_U32(ctx, 31, 0x55AC8Cu);
    ctx->pc = 0x55AC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AC84u;
    // 0x55ac88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x55AC84u, 0x55AC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AC8Cu;
label_55ac8c:
    // 0x55ac8c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x55ac8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_55ac90:
    // 0x55ac90: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x55ac90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55ac94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x55ac94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55ac98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x55ac98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55ac9c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x55ac9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55aca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55aca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55aca4: 0x3e00008  jr          $ra
    ctx->pc = 0x55ACA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ACA4u;
        // 0x55aca8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55ACA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55ACACu;
    // 0x55acac: 0x0  nop
    ctx->pc = 0x55acacu;
    // NOP
}
