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

// Function: sub_005D8FB8
// Address: 0x5d8fb8 - 0x5d9098
void sub_005D8FB8_0x5d8fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D8FB8_0x5d8fb8");
#endif

    switch (ctx->pc) {
        case 0x5d8fe0u: goto label_5d8fe0;
        case 0x5d9020u: goto label_5d9020;
        case 0x5d9028u: goto label_5d9028;
        case 0x5d903cu: goto label_5d903c;
        default: break;
    }

    ctx->pc = 0x5d8fb8u;

    // 0x5d8fb8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5d8fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5d8fbc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5d8fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5d8fc0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5d8fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5d8fc4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5d8fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5d8fc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5d8fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5d8fcc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5d8fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5d8fd0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5d8fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5d8fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d8fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d8fd8: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5D8FD8u;
    SET_GPR_U32(ctx, 31, 0x5D8FE0u);
    ctx->pc = 0x5D8FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8FD8u;
    // 0x5d8fdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5D8FD8u, 0x5D8FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8FE0u;
label_5d8fe0:
    // 0x5d8fe0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d8fe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8fe4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d8fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d8fe8: 0x12420020  beq         $s2, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5D8FE8u;
    {
        const bool branch_taken_0x5d8fe8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D8FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8FE8u;
        // 0x5d8fec: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8fe8) {
            ctx->pc = 0x5D906Cu;
            goto label_5d906c;
        }
    }
    ctx->pc = 0x5D8FF0u;
    // 0x5d8ff0: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d8ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8ff4: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5d8ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5d8ff8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d8ff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8ffc: 0x2484e5e0  addiu       $a0, $a0, -0x1A20
    ctx->pc = 0x5d8ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960608));
    // 0x5d9000: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d9000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d9004: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d9004u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d9008: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5D9008u;
    {
        const bool branch_taken_0x5d9008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9008u;
        // 0x5d900c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9008) {
            ctx->pc = 0x5D906Cu;
            goto label_5d906c;
        }
    }
    ctx->pc = 0x5D9010u;
    // 0x5d9010: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5d9010u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9014: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5d9014u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d9018: 0x24130290  addiu       $s3, $zero, 0x290
    ctx->pc = 0x5d9018u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d901c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d901cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5d9020:
    // 0x5d9020: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9020u;
    SET_GPR_U32(ctx, 31, 0x5D9028u);
    ctx->pc = 0x5D9024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9020u;
    // 0x5d9024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9020u, 0x5D9028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9028u;
label_5d9028:
    // 0x5d9028: 0x14540009  bne         $v0, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D9028u;
    {
        const bool branch_taken_0x5d9028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x5D902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9028u;
        // 0x5d902c: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9028) {
            ctx->pc = 0x5D9050u;
            goto label_5d9050;
        }
    }
    ctx->pc = 0x5D9030u;
    // 0x5d9030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d9030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9034: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9034u;
    SET_GPR_U32(ctx, 31, 0x5D903Cu);
    ctx->pc = 0x5D9038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9034u;
    // 0x5d9038: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9034u, 0x5D903Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D903Cu;
label_5d903c:
    // 0x5d903c: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x5d903cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x5d9040: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x5d9040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d9044: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x5d9044u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x5d9048: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d9048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d904c: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d904cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
label_5d9050:
    // 0x5d9050: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5d9050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5d9054: 0x731018  mult        $v0, $v1, $s3
    ctx->pc = 0x5d9054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d9058: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x5d9058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x5d905c: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d905cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d9060: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5d9060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d9064: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5D9064u;
    {
        const bool branch_taken_0x5d9064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9064u;
        // 0x5d9068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9064) {
            ctx->pc = 0x5D9020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d9020;
        }
    }
    ctx->pc = 0x5D906Cu;
label_5d906c:
    // 0x5d906c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d906cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9070: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5d9070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d9074: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5d9074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d9078: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5d9078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d907c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5d907cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d9080: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5d9080u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d9084: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5d9084u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d9088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d9088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d908c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D908Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D908Cu;
        // 0x5d9090: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D908Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D9094u;
    // 0x5d9094: 0x0  nop
    ctx->pc = 0x5d9094u;
    // NOP
}
