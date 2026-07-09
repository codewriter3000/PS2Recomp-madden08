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

// Function: FUN_0066e010
// Address: 0x66e010 - 0x66e080
void FUN_0066e010_0x66e010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e010_0x66e010");
#endif

    switch (ctx->pc) {
        case 0x66e028u: goto label_66e028;
        case 0x66e048u: goto label_66e048;
        case 0x66e05cu: goto label_66e05c;
        default: break;
    }

    ctx->pc = 0x66e010u;

    // 0x66e010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66e010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66e014: 0x8f84a4a8  lw          $a0, -0x5B58($gp)
    ctx->pc = 0x66e014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943912)));
    // 0x66e018: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66e018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66e01c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e020: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x66E020u;
    SET_GPR_U32(ctx, 31, 0x66E028u);
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x66E020u, 0x66E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E028u;
label_66e028:
    // 0x66e028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66e028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e02c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x66E02Cu;
    {
        const bool branch_taken_0x66e02c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E02Cu;
        // 0x66e030: 0x8f84a4a0  lw          $a0, -0x5B60($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e02c) {
            ctx->pc = 0x66E054u;
            goto label_66e054;
        }
    }
    ctx->pc = 0x66E034u;
    // 0x66e034: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66e034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66e038: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x66e038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x66e03c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x66e03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e040: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x66E040u;
    SET_GPR_U32(ctx, 31, 0x66E048u);
    ctx->pc = 0x66E044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E040u;
    // 0x66e044: 0xaf82a4a8  sw          $v0, -0x5B58($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943912), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x66E040u, 0x66E048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E048u;
label_66e048:
    // 0x66e048: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x66e048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x66e04c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66E04Cu;
    {
        const bool branch_taken_0x66e04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E04Cu;
        // 0x66e050: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e04c) {
            ctx->pc = 0x66E05Cu;
            goto label_66e05c;
        }
    }
    ctx->pc = 0x66E054u;
label_66e054:
    // 0x66e054: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x66E054u;
    SET_GPR_U32(ctx, 31, 0x66E05Cu);
    ctx->pc = 0x66E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E054u;
    // 0x66e058: 0x8f84a4a0  lw          $a0, -0x5B60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x66E054u, 0x66E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E05Cu;
label_66e05c:
    // 0x66e05c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66e05cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e060: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x66e060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x66e064: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66e064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e06c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x66e06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x66e070: 0xac237c14  sw          $v1, 0x7C14($at)
    ctx->pc = 0x66e070u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x907C14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x907C14u, _value); } while (0);
    // 0x66e074: 0xaf80a4a0  sw          $zero, -0x5B60($gp)
    ctx->pc = 0x66e074u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943904), GPR_U32(ctx, 0));
    // 0x66e078: 0x3e00008  jr          $ra
    ctx->pc = 0x66E078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E078u;
        // 0x66e07c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E080u;
}
