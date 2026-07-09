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

// Function: FUN_0038e018
// Address: 0x38e018 - 0x38e0a8
void FUN_0038e018_0x38e018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e018_0x38e018");
#endif

    switch (ctx->pc) {
        case 0x38e018u: goto label_38e018;
        case 0x38e01cu: goto label_38e01c;
        case 0x38e020u: goto label_38e020;
        case 0x38e024u: goto label_38e024;
        case 0x38e028u: goto label_38e028;
        case 0x38e02cu: goto label_38e02c;
        case 0x38e030u: goto label_38e030;
        case 0x38e034u: goto label_38e034;
        case 0x38e038u: goto label_38e038;
        case 0x38e03cu: goto label_38e03c;
        case 0x38e040u: goto label_38e040;
        case 0x38e044u: goto label_38e044;
        case 0x38e048u: goto label_38e048;
        case 0x38e04cu: goto label_38e04c;
        case 0x38e050u: goto label_38e050;
        case 0x38e054u: goto label_38e054;
        case 0x38e058u: goto label_38e058;
        case 0x38e05cu: goto label_38e05c;
        case 0x38e060u: goto label_38e060;
        case 0x38e064u: goto label_38e064;
        case 0x38e068u: goto label_38e068;
        case 0x38e06cu: goto label_38e06c;
        case 0x38e070u: goto label_38e070;
        case 0x38e074u: goto label_38e074;
        case 0x38e078u: goto label_38e078;
        case 0x38e07cu: goto label_38e07c;
        case 0x38e080u: goto label_38e080;
        case 0x38e084u: goto label_38e084;
        case 0x38e088u: goto label_38e088;
        case 0x38e08cu: goto label_38e08c;
        case 0x38e090u: goto label_38e090;
        case 0x38e094u: goto label_38e094;
        case 0x38e098u: goto label_38e098;
        case 0x38e09cu: goto label_38e09c;
        case 0x38e0a0u: goto label_38e0a0;
        case 0x38e0a4u: goto label_38e0a4;
        default: break;
    }

    ctx->pc = 0x38e018u;

label_38e018:
    // 0x38e018: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38e018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38e01c:
    // 0x38e01c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38e01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38e020:
    // 0x38e020: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38e020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38e024:
    // 0x38e024: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38e024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38e028:
    // 0x38e028: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38e028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_38e02c:
    // 0x38e02c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38e02cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38e030:
    // 0x38e030: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x38e030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_38e034:
    // 0x38e034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e038:
    // 0x38e038: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x38e038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38e03c:
    // 0x38e03c: 0xc0e355c  jal         func_38D570
label_38e040:
    if (ctx->pc == 0x38E040u) {
        ctx->pc = 0x38E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E03Cu;
        // 0x38e040: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E044u;
        goto label_38e044;
    }
    ctx->pc = 0x38E03Cu;
    SET_GPR_U32(ctx, 31, 0x38E044u);
    ctx->pc = 0x38E040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E03Cu;
    // 0x38e040: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D570u, 0x38E03Cu, 0x38E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E044u;
label_38e044:
    // 0x38e044: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38e044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38e048:
    // 0x38e048: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x38e048u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_38e04c:
    // 0x38e04c: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x38e04cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_38e050:
    // 0x38e050: 0xa0f809  jalr        $a1
label_38e054:
    if (ctx->pc == 0x38E054u) {
        ctx->pc = 0x38E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E050u;
        // 0x38e054: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E058u;
        goto label_38e058;
    }
    ctx->pc = 0x38E050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38E058u);
        ctx->pc = 0x38E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E050u;
        // 0x38e054: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E050u, 0x38E058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E058u;
label_38e058:
    // 0x38e058: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38e058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38e05c:
    // 0x38e05c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x38e05cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_38e060:
    // 0x38e060: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_38e064:
    if (ctx->pc == 0x38E064u) {
        ctx->pc = 0x38E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E060u;
        // 0x38e064: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E068u;
        goto label_38e068;
    }
    ctx->pc = 0x38E060u;
    {
        const bool branch_taken_0x38e060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E060u;
        // 0x38e064: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e060) {
            ctx->pc = 0x38E084u;
            goto label_38e084;
        }
    }
    ctx->pc = 0x38E068u;
label_38e068:
    // 0x38e068: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38e068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38e06c:
    // 0x38e06c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38e06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38e070:
    // 0x38e070: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x38e070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38e074:
    // 0x38e074: 0xc0e36ee  jal         func_38DBB8
label_38e078:
    if (ctx->pc == 0x38E078u) {
        ctx->pc = 0x38E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E074u;
        // 0x38e078: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E07Cu;
        goto label_38e07c;
    }
    ctx->pc = 0x38E074u;
    SET_GPR_U32(ctx, 31, 0x38E07Cu);
    ctx->pc = 0x38E078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E074u;
    // 0x38e078: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DBB8u, 0x38E074u, 0x38E07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E07Cu;
label_38e07c:
    // 0x38e07c: 0x10000004  b           . + 4 + (0x4 << 2)
label_38e080:
    if (ctx->pc == 0x38E080u) {
        ctx->pc = 0x38E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E07Cu;
        // 0x38e080: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E084u;
        goto label_38e084;
    }
    ctx->pc = 0x38E07Cu;
    {
        const bool branch_taken_0x38e07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E07Cu;
        // 0x38e080: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e07c) {
            ctx->pc = 0x38E090u;
            goto label_38e090;
        }
    }
    ctx->pc = 0x38E084u;
label_38e084:
    // 0x38e084: 0xc117104  jal         func_45C410
label_38e088:
    if (ctx->pc == 0x38E088u) {
        ctx->pc = 0x38E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E084u;
        // 0x38e088: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E08Cu;
        goto label_38e08c;
    }
    ctx->pc = 0x38E084u;
    SET_GPR_U32(ctx, 31, 0x38E08Cu);
    ctx->pc = 0x38E088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E084u;
    // 0x38e088: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38E084u, 0x38E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E08Cu;
label_38e08c:
    // 0x38e08c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38e08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38e090:
    // 0x38e090: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38e090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38e094:
    // 0x38e094: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38e094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38e098:
    // 0x38e098: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x38e098u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38e09c:
    // 0x38e09c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e0a0:
    // 0x38e0a0: 0x3e00008  jr          $ra
label_38e0a4:
    if (ctx->pc == 0x38E0A4u) {
        ctx->pc = 0x38E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E0A0u;
        // 0x38e0a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E0A8u;
        goto label_fallthrough_0x38e0a0;
    }
    ctx->pc = 0x38E0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E0A0u;
        // 0x38e0a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38e0a0:
    ctx->pc = 0x38E0A8u;
}
