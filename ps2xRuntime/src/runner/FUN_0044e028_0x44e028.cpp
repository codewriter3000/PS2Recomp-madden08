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

// Function: FUN_0044e028
// Address: 0x44e028 - 0x44e09c
void FUN_0044e028_0x44e028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044e028_0x44e028");
#endif

    switch (ctx->pc) {
        case 0x44e028u: goto label_44e028;
        case 0x44e02cu: goto label_44e02c;
        case 0x44e030u: goto label_44e030;
        case 0x44e034u: goto label_44e034;
        case 0x44e038u: goto label_44e038;
        case 0x44e03cu: goto label_44e03c;
        case 0x44e040u: goto label_44e040;
        case 0x44e044u: goto label_44e044;
        case 0x44e048u: goto label_44e048;
        case 0x44e04cu: goto label_44e04c;
        case 0x44e050u: goto label_44e050;
        case 0x44e054u: goto label_44e054;
        case 0x44e058u: goto label_44e058;
        case 0x44e05cu: goto label_44e05c;
        case 0x44e060u: goto label_44e060;
        case 0x44e064u: goto label_44e064;
        case 0x44e068u: goto label_44e068;
        case 0x44e06cu: goto label_44e06c;
        case 0x44e070u: goto label_44e070;
        case 0x44e074u: goto label_44e074;
        case 0x44e078u: goto label_44e078;
        case 0x44e07cu: goto label_44e07c;
        case 0x44e080u: goto label_44e080;
        case 0x44e084u: goto label_44e084;
        case 0x44e088u: goto label_44e088;
        case 0x44e08cu: goto label_44e08c;
        case 0x44e090u: goto label_44e090;
        case 0x44e094u: goto label_44e094;
        case 0x44e098u: goto label_44e098;
        default: break;
    }

    ctx->pc = 0x44e028u;

label_44e028:
    // 0x44e028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44e028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44e02c:
    // 0x44e02c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x44e02cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44e030:
    // 0x44e030: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44e030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44e034:
    // 0x44e034: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x44e034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44e038:
    // 0x44e038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44e03c:
    // 0x44e03c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44e03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44e040:
    // 0x44e040: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x44e040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_44e044:
    // 0x44e044: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44e044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44e048:
    // 0x44e048: 0xc1f1cc4  jal         func_7C7310
label_44e04c:
    if (ctx->pc == 0x44E04Cu) {
        ctx->pc = 0x44E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E048u;
        // 0x44e04c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E050u;
        goto label_44e050;
    }
    ctx->pc = 0x44E048u;
    SET_GPR_U32(ctx, 31, 0x44E050u);
    ctx->pc = 0x44E04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E048u;
    // 0x44e04c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x44E048u, 0x44E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E050u;
label_44e050:
    // 0x44e050: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x44e050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_44e054:
    // 0x44e054: 0x0  nop
    ctx->pc = 0x44e054u;
    // NOP
label_44e058:
    // 0x44e058: 0xc1138a4  jal         func_44E290
label_44e05c:
    if (ctx->pc == 0x44E05Cu) {
        ctx->pc = 0x44E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E058u;
        // 0x44e05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E060u;
        goto label_44e060;
    }
    ctx->pc = 0x44E058u;
    SET_GPR_U32(ctx, 31, 0x44E060u);
    ctx->pc = 0x44E05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E058u;
    // 0x44e05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E290u, 0x44E058u, 0x44E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E060u;
label_44e060:
    // 0x44e060: 0x0  nop
    ctx->pc = 0x44e060u;
    // NOP
label_44e064:
    // 0x44e064: 0x0  nop
    ctx->pc = 0x44e064u;
    // NOP
label_44e068:
    // 0x44e068: 0x0  nop
    ctx->pc = 0x44e068u;
    // NOP
label_44e06c:
    // 0x44e06c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
label_44e070:
    if (ctx->pc == 0x44E070u) {
        ctx->pc = 0x44E074u;
        goto label_44e074;
    }
    ctx->pc = 0x44E06Cu;
    {
        const bool branch_taken_0x44e06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44e06c) {
            ctx->pc = 0x44E058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44e058;
        }
    }
    ctx->pc = 0x44E074u;
label_44e074:
    // 0x44e074: 0xc1138a0  jal         func_44E280
label_44e078:
    if (ctx->pc == 0x44E078u) {
        ctx->pc = 0x44E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E074u;
        // 0x44e078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E07Cu;
        goto label_44e07c;
    }
    ctx->pc = 0x44E074u;
    SET_GPR_U32(ctx, 31, 0x44E07Cu);
    ctx->pc = 0x44E078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E074u;
    // 0x44e078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E280u, 0x44E074u, 0x44E07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E07Cu;
label_44e07c:
    // 0x44e07c: 0x40f809  jalr        $v0
label_44e080:
    if (ctx->pc == 0x44E080u) {
        ctx->pc = 0x44E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E07Cu;
        // 0x44e080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E084u;
        goto label_44e084;
    }
    ctx->pc = 0x44E07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44E084u);
        ctx->pc = 0x44E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E07Cu;
        // 0x44e080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E07Cu, 0x44E084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44E084u;
label_44e084:
    // 0x44e084: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44e084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44e088:
    // 0x44e088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44e08c:
    // 0x44e08c: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x44e08cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_44e090:
    // 0x44e090: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44e090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44e094:
    // 0x44e094: 0x3e00008  jr          $ra
label_44e098:
    if (ctx->pc == 0x44E098u) {
        ctx->pc = 0x44E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E094u;
        // 0x44e098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E09Cu;
        goto label_fallthrough_0x44e094;
    }
    ctx->pc = 0x44E094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E094u;
        // 0x44e098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44e094:
    ctx->pc = 0x44E09Cu;
}
