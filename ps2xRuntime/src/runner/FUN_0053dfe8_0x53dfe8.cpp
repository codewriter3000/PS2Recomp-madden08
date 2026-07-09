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

// Function: FUN_0053dfe8
// Address: 0x53dfe8 - 0x53e0a0
void FUN_0053dfe8_0x53dfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053dfe8_0x53dfe8");
#endif

    switch (ctx->pc) {
        case 0x53e004u: goto label_53e004;
        case 0x53e074u: goto label_53e074;
        default: break;
    }

    ctx->pc = 0x53dfe8u;

    // 0x53dfe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53dfe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53dfec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53dfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53dff0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53dff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53dff4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x53dff4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53dff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53dffc: 0xc16fd90  jal         func_5BF640
    ctx->pc = 0x53DFFCu;
    SET_GPR_U32(ctx, 31, 0x53E004u);
    ctx->pc = 0x53E000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DFFCu;
    // 0x53e000: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF640u, 0x53DFFCu, 0x53E004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E004u;
label_53e004:
    // 0x53e004: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x53e004u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e008: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x53e008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x53e00c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x53E00Cu;
    {
        const bool branch_taken_0x53e00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E00Cu;
        // 0x53e010: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e00c) {
            ctx->pc = 0x53E058u;
            goto label_53e058;
        }
    }
    ctx->pc = 0x53E014u;
    // 0x53e014: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x53e014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x53e018: 0x24423340  addiu       $v0, $v0, 0x3340
    ctx->pc = 0x53e018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13120));
    // 0x53e01c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x53e01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x53e020: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x53e020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53e024: 0x800008  jr          $a0
    ctx->pc = 0x53E024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x53E02Cu: goto label_53e02c;
            case 0x53E034u: goto label_53e034;
            case 0x53E03Cu: goto label_53e03c;
            case 0x53E044u: goto label_53e044;
            case 0x53E04Cu: goto label_53e04c;
            case 0x53E054u: goto label_53e054;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53E024u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x53E02Cu;
label_53e02c:
    // 0x53e02c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x53E02Cu;
    {
        const bool branch_taken_0x53e02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E02Cu;
        // 0x53e030: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e02c) {
            ctx->pc = 0x53E058u;
            goto label_53e058;
        }
    }
    ctx->pc = 0x53E034u;
label_53e034:
    // 0x53e034: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x53E034u;
    {
        const bool branch_taken_0x53e034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E034u;
        // 0x53e038: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e034) {
            ctx->pc = 0x53E058u;
            goto label_53e058;
        }
    }
    ctx->pc = 0x53E03Cu;
label_53e03c:
    // 0x53e03c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x53E03Cu;
    {
        const bool branch_taken_0x53e03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E03Cu;
        // 0x53e040: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e03c) {
            ctx->pc = 0x53E058u;
            goto label_53e058;
        }
    }
    ctx->pc = 0x53E044u;
label_53e044:
    // 0x53e044: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x53E044u;
    {
        const bool branch_taken_0x53e044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E044u;
        // 0x53e048: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e044) {
            ctx->pc = 0x53E058u;
            goto label_53e058;
        }
    }
    ctx->pc = 0x53E04Cu;
label_53e04c:
    // 0x53e04c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x53E04Cu;
    {
        const bool branch_taken_0x53e04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E04Cu;
        // 0x53e050: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e04c) {
            ctx->pc = 0x53E058u;
            goto label_53e058;
        }
    }
    ctx->pc = 0x53E054u;
label_53e054:
    // 0x53e054: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x53e054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_53e058:
    // 0x53e058: 0x922200fe  lbu         $v0, 0xFE($s1)
    ctx->pc = 0x53e058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 254)));
    // 0x53e05c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x53e05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x53e060: 0x1050000a  beq         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x53E060u;
    {
        const bool branch_taken_0x53e060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x53E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E060u;
        // 0x53e064: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e060) {
            ctx->pc = 0x53E08Cu;
            goto label_53e08c;
        }
    }
    ctx->pc = 0x53E068u;
    // 0x53e068: 0xa23000fe  sb          $s0, 0xFE($s1)
    ctx->pc = 0x53e068u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 254), (uint8_t)GPR_U32(ctx, 16));
    // 0x53e06c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x53E06Cu;
    SET_GPR_U32(ctx, 31, 0x53E074u);
    ctx->pc = 0x53E070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E06Cu;
    // 0x53e070: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x53E06Cu, 0x53E074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E074u;
label_53e074:
    // 0x53e074: 0x922300fe  lbu         $v1, 0xFE($s1)
    ctx->pc = 0x53e074u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 254)));
    // 0x53e078: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x53e078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x53e07c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x53e07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53e080: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x53e080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x53e084: 0xa22400ff  sb          $a0, 0xFF($s1)
    ctx->pc = 0x53e084u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 255), (uint8_t)GPR_U32(ctx, 4));
    // 0x53e088: 0xa22300fe  sb          $v1, 0xFE($s1)
    ctx->pc = 0x53e088u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 254), (uint8_t)GPR_U32(ctx, 3));
label_53e08c:
    // 0x53e08c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53e08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53e090: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53e090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53e094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53e094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53e098: 0x3e00008  jr          $ra
    ctx->pc = 0x53E098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53E09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E098u;
        // 0x53e09c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53E098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53E0A0u;
}
