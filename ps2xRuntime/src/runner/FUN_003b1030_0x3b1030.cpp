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

// Function: FUN_003b1030
// Address: 0x3b1030 - 0x3b10a8
void FUN_003b1030_0x3b1030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1030_0x3b1030");
#endif

    switch (ctx->pc) {
        case 0x3b1030u: goto label_3b1030;
        case 0x3b1034u: goto label_3b1034;
        case 0x3b1038u: goto label_3b1038;
        case 0x3b103cu: goto label_3b103c;
        case 0x3b1040u: goto label_3b1040;
        case 0x3b1044u: goto label_3b1044;
        case 0x3b1048u: goto label_3b1048;
        case 0x3b104cu: goto label_3b104c;
        case 0x3b1050u: goto label_3b1050;
        case 0x3b1054u: goto label_3b1054;
        case 0x3b1058u: goto label_3b1058;
        case 0x3b105cu: goto label_3b105c;
        case 0x3b1060u: goto label_3b1060;
        case 0x3b1064u: goto label_3b1064;
        case 0x3b1068u: goto label_3b1068;
        case 0x3b106cu: goto label_3b106c;
        case 0x3b1070u: goto label_3b1070;
        case 0x3b1074u: goto label_3b1074;
        case 0x3b1078u: goto label_3b1078;
        case 0x3b107cu: goto label_3b107c;
        case 0x3b1080u: goto label_3b1080;
        case 0x3b1084u: goto label_3b1084;
        case 0x3b1088u: goto label_3b1088;
        case 0x3b108cu: goto label_3b108c;
        case 0x3b1090u: goto label_3b1090;
        case 0x3b1094u: goto label_3b1094;
        case 0x3b1098u: goto label_3b1098;
        case 0x3b109cu: goto label_3b109c;
        case 0x3b10a0u: goto label_3b10a0;
        case 0x3b10a4u: goto label_3b10a4;
        default: break;
    }

    ctx->pc = 0x3b1030u;

label_3b1030:
    // 0x3b1030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b1030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b1034:
    // 0x3b1034: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b1038:
    // 0x3b1038: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b1038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b103c:
    // 0x3b103c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3b1040:
    if (ctx->pc == 0x3B1040u) {
        ctx->pc = 0x3B1040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B103Cu;
        // 0x3b1040: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1044u;
        goto label_3b1044;
    }
    ctx->pc = 0x3B103Cu;
    {
        const bool branch_taken_0x3b103c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B103Cu;
        // 0x3b1040: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b103c) {
            ctx->pc = 0x3B1090u;
            goto label_3b1090;
        }
    }
    ctx->pc = 0x3B1044u;
label_3b1044:
    // 0x3b1044: 0xc0e94b8  jal         func_3A52E0
label_3b1048:
    if (ctx->pc == 0x3B1048u) {
        ctx->pc = 0x3B1048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1044u;
        // 0x3b1048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B104Cu;
        goto label_3b104c;
    }
    ctx->pc = 0x3B1044u;
    SET_GPR_U32(ctx, 31, 0x3B104Cu);
    ctx->pc = 0x3B1048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1044u;
    // 0x3b1048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1044u, 0x3B104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B104Cu;
label_3b104c:
    // 0x3b104c: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3b104cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3b1050:
    // 0x3b1050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b1050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b1054:
    // 0x3b1054: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b1054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b1058:
    // 0x3b1058: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b1058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b105c:
    // 0x3b105c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b105cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b1060:
    // 0x3b1060: 0x40f809  jalr        $v0
label_3b1064:
    if (ctx->pc == 0x3B1064u) {
        ctx->pc = 0x3B1064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1060u;
        // 0x3b1064: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1068u;
        goto label_3b1068;
    }
    ctx->pc = 0x3B1060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B1068u);
        ctx->pc = 0x3B1064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1060u;
        // 0x3b1064: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1060u, 0x3B1068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1068u;
label_3b1068:
    // 0x3b1068: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b1068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b106c:
    // 0x3b106c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b106cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b1070:
    // 0x3b1070: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b1070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b1074:
    // 0x3b1074: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3b1074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b1078:
    // 0x3b1078: 0xc0f809  jalr        $a2
label_3b107c:
    if (ctx->pc == 0x3B107Cu) {
        ctx->pc = 0x3B107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1078u;
        // 0x3b107c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1080u;
        goto label_3b1080;
    }
    ctx->pc = 0x3B1078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B1080u);
        ctx->pc = 0x3B107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1078u;
        // 0x3b107c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1078u, 0x3B1080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1080u;
label_3b1080:
    // 0x3b1080: 0xc0e9520  jal         func_3A5480
label_3b1084:
    if (ctx->pc == 0x3B1084u) {
        ctx->pc = 0x3B1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1080u;
        // 0x3b1084: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1088u;
        goto label_3b1088;
    }
    ctx->pc = 0x3B1080u;
    SET_GPR_U32(ctx, 31, 0x3B1088u);
    ctx->pc = 0x3B1084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1080u;
    // 0x3b1084: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B1080u, 0x3B1088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1088u;
label_3b1088:
    // 0x3b1088: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b108c:
    if (ctx->pc == 0x3B108Cu) {
        ctx->pc = 0x3B108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1088u;
        // 0x3b108c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1090u;
        goto label_3b1090;
    }
    ctx->pc = 0x3B1088u;
    {
        const bool branch_taken_0x3b1088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1088u;
        // 0x3b108c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1088) {
            ctx->pc = 0x3B109Cu;
            goto label_3b109c;
        }
    }
    ctx->pc = 0x3B1090u;
label_3b1090:
    // 0x3b1090: 0xc0e94f0  jal         func_3A53C0
label_3b1094:
    if (ctx->pc == 0x3B1094u) {
        ctx->pc = 0x3B1098u;
        goto label_3b1098;
    }
    ctx->pc = 0x3B1090u;
    SET_GPR_U32(ctx, 31, 0x3B1098u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1090u, 0x3B1098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1098u;
label_3b1098:
    // 0x3b1098: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b1098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b109c:
    // 0x3b109c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b109cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b10a0:
    // 0x3b10a0: 0x3e00008  jr          $ra
label_3b10a4:
    if (ctx->pc == 0x3B10A4u) {
        ctx->pc = 0x3B10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10A0u;
        // 0x3b10a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10A8u;
        goto label_fallthrough_0x3b10a0;
    }
    ctx->pc = 0x3B10A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10A0u;
        // 0x3b10a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B10A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b10a0:
    ctx->pc = 0x3B10A8u;
}
